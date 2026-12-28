#include <gtk/gtk.h>


gboolean
on_window_connexion_delete_event       (GtkWidget *widget,
                                        GdkEvent *event,
                                        gpointer user_data);

gboolean
on_bascule_theme_button_press_event    (GtkWidget *widget,
                                        GdkEventButton *event,
                                        gpointer user_data);

void
on_cnx_entry_login_activate            (GtkEntry *entry,
                                        gpointer user_data);

void
on_cnx_entry_mdp_activate              (GtkEntry *entry,
                                        gpointer user_data);

void
on_cnx_btnp_connecter_clicked          (GtkButton *button,
                                        gpointer user_data);

void
on_cnx_btnf_quitter_clicked            (GtkButton *button,
                                        gpointer user_data);

void
on_window_admin_destroy                (GtkObject *object,
                                        gpointer user_data);

gboolean
on_window_admin_key_press_event        (GtkWidget *widget,
                                        GdkEventKey *event,
                                        gpointer user_data);

gboolean
on_icone_burger_button_press_event     (GtkWidget *widget,
                                        GdkEventButton *event,
                                        gpointer user_data);

void
on_btnf_deconnexion_clicked            (GtkButton *button,
                                        gpointer user_data);

gboolean
on_nav_button_press_event              (GtkWidget *widget,
                                        GdkEventButton *event,
                                        gpointer user_data);

void
on_av_btnf_tous_clicked                (GtkButton *button,
                                        gpointer user_data);

void
on_av_btnp_rechercher_clicked          (GtkButton *button,
                                        gpointer user_data);

void
on_av_coche_tri_id_toggled             (GtkToggleButton *togglebutton,
                                        gpointer user_data);

void
on_av_coche_tri_capacite_toggled       (GtkToggleButton *togglebutton,
                                        gpointer user_data);

void
on_av_coche_tri_heures_toggled         (GtkToggleButton *togglebutton,
                                        gpointer user_data);

void
on_av_coche_revision_depassee_toggled  (GtkToggleButton *togglebutton,
                                        gpointer user_data);

void
on_av_table_avions_row_activated       (GtkTreeView *treeview,
                                        GtkTreePath *path,
                                        GtkTreeViewColumn *column,
                                        gpointer user_data);

void
on_av_btnf_actualiser_clicked          (GtkButton *button,
                                        gpointer user_data);

void
on_av_btn_maintenance_clicked          (GtkButton *button,
                                        gpointer user_data);

void
on_av_btn_ouvrir_clicked               (GtkButton *button,
                                        gpointer user_data);

void
on_av_btn_nouveau_clicked              (GtkButton *button,
                                        gpointer user_data);

void
on_av_btnp_ajouter_clicked             (GtkButton *button,
                                        gpointer user_data);

void
on_av_btn_modifier_clicked             (GtkButton *button,
                                        gpointer user_data);

void
on_av_btnf_vider_clicked               (GtkButton *button,
                                        gpointer user_data);

void
on_av_btnd_supprimer_clicked           (GtkButton *button,
                                        gpointer user_data);

void
on_av_combo_vol_changed                (GtkComboBox *combobox,
                                        gpointer user_data);

void
on_av_btnp_avions_disponibles_clicked  (GtkButton *button,
                                        gpointer user_data);

void
on_av_coche_capacite_proche_toggled    (GtkToggleButton *togglebutton,
                                        gpointer user_data);

void
on_av_coche_moins_heures_toggled       (GtkToggleButton *togglebutton,
                                        gpointer user_data);

void
on_av_coche_exclure_revision_toggled   (GtkToggleButton *togglebutton,
                                        gpointer user_data);

void
on_av_table_dispo_cursor_changed       (GtkTreeView *treeview,
                                        gpointer user_data);

void
on_av_btn_selectionner_avion_clicked   (GtkButton *button,
                                        gpointer user_data);

void
on_av_combo_int_avion_changed          (GtkComboBox *combobox,
                                        gpointer user_data);

void
on_av_combo_int_type_changed           (GtkComboBox *combobox,
                                        gpointer user_data);

void
on_av_btnp_intervention_clicked        (GtkButton *button,
                                        gpointer user_data);

void
on_window_personnel_destroy            (GtkObject *object,
                                        gpointer user_data);

gboolean
on_window_personnel_key_press_event    (GtkWidget *widget,
                                        GdkEventKey *event,
                                        gpointer user_data);

void
on_av_entry_consultation_activate      (GtkEntry *entry,
                                        gpointer user_data);

void
on_av_btnp_consultation_rechercher_clicked(GtkButton *button,
                                        gpointer user_data);
