#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void car_update_25(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_24(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_30(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_26(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_27(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_29(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_28(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_31(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_err_fun(double *nom_x, double *delta_x, double *out_5314691508827945084);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_4611397454598834443);
void car_H_mod_fun(double *state, double *out_6508391502070969646);
void car_f_fun(double *state, double dt, double *out_7846912699270368841);
void car_F_fun(double *state, double dt, double *out_8512856558460234860);
void car_h_25(double *state, double *unused, double *out_3868078845119776859);
void car_H_25(double *state, double *unused, double *out_1604699676886304806);
void car_h_24(double *state, double *unused, double *out_7093950727376635746);
void car_H_24(double *state, double *unused, double *out_5813691956790622087);
void car_h_30(double *state, double *unused, double *out_4143272907404282748);
void car_H_30(double *state, double *unused, double *out_6132396007013913004);
void car_h_26(double *state, double *unused, double *out_6747678228212980399);
void car_H_26(double *state, double *unused, double *out_5346202995760361030);
void car_h_27(double *state, double *unused, double *out_2530962672294072287);
void car_H_27(double *state, double *unused, double *out_3908801935829969787);
void car_h_29(double *state, double *unused, double *out_9144946175065128393);
void car_H_29(double *state, double *unused, double *out_5622164662699520820);
void car_h_28(double *state, double *unused, double *out_3474472525195734722);
void car_H_28(double *state, double *unused, double *out_3658534391134194569);
void car_h_31(double *state, double *unused, double *out_7966382143399148723);
void car_H_31(double *state, double *unused, double *out_1574053715009344378);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}