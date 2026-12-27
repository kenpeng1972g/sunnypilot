#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_4208415057317559169);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_1446580376752771177);
void pose_H_mod_fun(double *state, double *out_8269447083026400198);
void pose_f_fun(double *state, double dt, double *out_1594548513890871205);
void pose_F_fun(double *state, double dt, double *out_8040947107587442658);
void pose_h_4(double *state, double *unused, double *out_6892685630136648523);
void pose_H_4(double *state, double *unused, double *out_3248774310992430612);
void pose_h_10(double *state, double *unused, double *out_8583877416021126506);
void pose_H_10(double *state, double *unused, double *out_7822035717820994729);
void pose_h_13(double *state, double *unused, double *out_8469286693389418889);
void pose_H_13(double *state, double *unused, double *out_36500485660097811);
void pose_h_14(double *state, double *unused, double *out_9194361499281249726);
void pose_H_14(double *state, double *unused, double *out_6331562743287802908);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}