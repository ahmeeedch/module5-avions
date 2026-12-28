/*
 * callbacks.c - les fonctions appelées par les signaux déclarés dans Glade.
 * Un callback ne contient pas de logique : il appelle une fonction du module.
 * À LA FUSION : copier seulement la partie « MODULE » à la fin du callbacks.c commun.
 */
#ifdef HAVE_CONFIG_H
#  include <config.h>
#endif

#include <gtk/gtk.h>

#include "callbacks.h"
#include "interface.h"
#include "support.h"
#include "ui_theme.h"
#include "ui_shell.h"
#include "connexion.h"

/* ===================== COMMUN : déjà dans le projet commun ===================== */

gboolean
on_window_connexion_delete_event       (GtkWidget *widget,
                                        GdkEvent *event,
                                        gpointer user_data)
{
  gtk_main_quit ();
  return FALSE;
}

gboolean
on_bascule_theme_button_press_event    (GtkWidget *widget,
                                        GdkEventButton *event,
                                        gpointer user_data)
{
  theme_basculer ();
  return TRUE;
}

void
on_cnx_entry_login_activate            (GtkEntry *entry,
                                        gpointer user_data)
{
  connexion_focus_mdp ();
}

void
on_cnx_entry_mdp_activate              (GtkEntry *entry,
                                        gpointer user_data)
{
  connexion_valider ();
}

void
on_cnx_btnp_connecter_clicked          (GtkButton *button,
                                        gpointer user_data)
{
  connexion_valider ();
}

void
on_cnx_btnf_quitter_clicked            (GtkButton *button,
                                        gpointer user_data)
{
  gtk_main_quit ();
}

void
on_window_admin_destroy                (GtkObject *object,
                                        gpointer user_data)
{
  fenetre_admin_fermer ();
}

gboolean
on_window_admin_key_press_event        (GtkWidget *widget,
                                        GdkEventKey *event,
                                        gpointer user_data)
{
  return fenetre_touche (widget, event);
}

gboolean
on_icone_burger_button_press_event     (GtkWidget *widget,
                                        GdkEventButton *event,
                                        gpointer user_data)
{
  Shell *s = shell_de (widget);
  if (s) shell_menu_basculer (s);
  return TRUE;
}

void
on_btnf_deconnexion_clicked            (GtkButton *button,
                                        gpointer user_data)
{
  /* détruire la fenêtre déclenche on_window_xxx_destroy, qui revient à la connexion */
  gtk_widget_destroy (gtk_widget_get_toplevel (GTK_WIDGET (button)));
}

gboolean
on_nav_button_press_event              (GtkWidget *widget,
                                        GdkEventButton *event,
                                        gpointer user_data)
{
  Shell *s = shell_de (widget);
  int i = GPOINTER_TO_INT (g_object_get_data (G_OBJECT (widget), "index"));
  if (s && i != s->actif) shell_selectionner (s, i, TRUE);
  return TRUE;
}

void
on_window_personnel_destroy            (GtkObject *object,
                                        gpointer user_data)
{
  fenetre_espace_fermer ();
}

gboolean
on_window_personnel_key_press_event    (GtkWidget *widget,
                                        GdkEventKey *event,
                                        gpointer user_data)
{
  return fenetre_touche (widget, event);
}

/* ===================== MODULE : à copier à la fusion ===================== */

#include "avion.h"

void
on_av_btnf_tous_clicked                (GtkButton *button,
                                        gpointer user_data)
{
  av_tous ();
}

void
on_av_btnp_rechercher_clicked          (GtkButton *button,
                                        gpointer user_data)
{
  av_rechercher ();
}

void
on_av_coche_tri_id_toggled             (GtkToggleButton *togglebutton,
                                        gpointer user_data)
{
  if (gtk_toggle_button_get_active (togglebutton)) av_rechercher ();
}

void
on_av_coche_tri_capacite_toggled       (GtkToggleButton *togglebutton,
                                        gpointer user_data)
{
  if (gtk_toggle_button_get_active (togglebutton)) av_rechercher ();
}

void
on_av_coche_tri_heures_toggled         (GtkToggleButton *togglebutton,
                                        gpointer user_data)
{
  if (gtk_toggle_button_get_active (togglebutton)) av_rechercher ();
}

void
on_av_coche_revision_depassee_toggled  (GtkToggleButton *togglebutton,
                                        gpointer user_data)
{
  av_rechercher ();
}

void
on_av_table_avions_row_activated       (GtkTreeView *treeview,
                                        GtkTreePath *path,
                                        GtkTreeViewColumn *column,
                                        gpointer user_data)
{
  av_ligne_activee (path);
}

void
on_av_btnf_actualiser_clicked          (GtkButton *button,
                                        gpointer user_data)
{
  av_rechercher ();
}

void
on_av_btn_maintenance_clicked          (GtkButton *button,
                                        gpointer user_data)
{
  av_en_maintenance ();
}

void
on_av_btn_ouvrir_clicked               (GtkButton *button,
                                        gpointer user_data)
{
  av_ouvrir_selection ();
}

void
on_av_btn_nouveau_clicked              (GtkButton *button,
                                        gpointer user_data)
{
  av_nouveau ();
}

void
on_av_btnp_ajouter_clicked             (GtkButton *button,
                                        gpointer user_data)
{
  av_ajouter ();
}

void
on_av_btn_modifier_clicked             (GtkButton *button,
                                        gpointer user_data)
{
  av_modifier ();
}

void
on_av_btnf_vider_clicked               (GtkButton *button,
                                        gpointer user_data)
{
  av_vider ();
}

void
on_av_btnd_supprimer_clicked           (GtkButton *button,
                                        gpointer user_data)
{
  av_supprimer ();
}

void
on_av_combo_vol_changed                (GtkComboBox *combobox,
                                        gpointer user_data)
{
  av_vol_choisi ();
}

void
on_av_btnp_avions_disponibles_clicked  (GtkButton *button,
                                        gpointer user_data)
{
  av_disponibles ();
}

void
on_av_coche_capacite_proche_toggled    (GtkToggleButton *togglebutton,
                                        gpointer user_data)
{
  if (gtk_toggle_button_get_active (togglebutton)) av_disponibles ();
}

void
on_av_coche_moins_heures_toggled       (GtkToggleButton *togglebutton,
                                        gpointer user_data)
{
  if (gtk_toggle_button_get_active (togglebutton)) av_disponibles ();
}

void
on_av_coche_exclure_revision_toggled   (GtkToggleButton *togglebutton,
                                        gpointer user_data)
{
  av_disponibles ();
}

void
on_av_table_dispo_cursor_changed       (GtkTreeView *treeview,
                                        gpointer user_data)
{
  av_avion_choisi ();
}

void
on_av_btn_selectionner_avion_clicked   (GtkButton *button,
                                        gpointer user_data)
{
  av_affecter ();
}

void
on_av_combo_int_avion_changed          (GtkComboBox *combobox,
                                        gpointer user_data)
{
  av_historique ();
}

void
on_av_combo_int_type_changed           (GtkComboBox *combobox,
                                        gpointer user_data)
{
  av_type_choisi ();
}

void
on_av_btnp_intervention_clicked        (GtkButton *button,
                                        gpointer user_data)
{
  av_intervention ();
}

void
on_av_entry_consultation_activate      (GtkEntry *entry,
                                        gpointer user_data)
{
  av_consulter ();
}

void
on_av_btnp_consultation_rechercher_clicked(GtkButton *button,
                                        gpointer user_data)
{
  av_consulter ();
}
