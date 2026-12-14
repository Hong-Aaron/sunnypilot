#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_329741770953807538);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_2551190324675059143);
void pose_H_mod_fun(double *state, double *out_1029252125242906397);
void pose_f_fun(double *state, double dt, double *out_3339207712731055814);
void pose_F_fun(double *state, double dt, double *out_2593955420944042720);
void pose_h_4(double *state, double *unused, double *out_3758062837306614241);
void pose_H_4(double *state, double *unused, double *out_4801059335086813969);
void pose_h_10(double *state, double *unused, double *out_8355139923263037866);
void pose_H_10(double *state, double *unused, double *out_846215603175955067);
void pose_h_13(double *state, double *unused, double *out_899333316315743924);
void pose_H_13(double *state, double *unused, double *out_8013333160419146770);
void pose_h_14(double *state, double *unused, double *out_5828541409455051065);
void pose_H_14(double *state, double *unused, double *out_1718270902791441673);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}