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
void car_err_fun(double *nom_x, double *delta_x, double *out_4060052804365003460);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_8179309899517553752);
void car_H_mod_fun(double *state, double *out_2686992459197920044);
void car_f_fun(double *state, double dt, double *out_3488287488027510129);
void car_F_fun(double *state, double dt, double *out_3307730226909550201);
void car_h_25(double *state, double *unused, double *out_1391053149182935446);
void car_H_25(double *state, double *unused, double *out_539833521920539632);
void car_h_24(double *state, double *unused, double *out_7629961934325146386);
void car_H_24(double *state, double *unused, double *out_7194038980028725389);
void car_h_30(double *state, double *unused, double *out_1666247211467441335);
void car_H_30(double *state, double *unused, double *out_3987862808207068566);
void car_h_26(double *state, double *unused, double *out_7151331242808273790);
void car_H_26(double *state, double *unused, double *out_3201669796953516592);
void car_h_27(double *state, double *unused, double *out_7269338636741650534);
void car_H_27(double *state, double *unused, double *out_6162626120007493477);
void car_h_29(double *state, double *unused, double *out_1370538839976891350);
void car_H_29(double *state, double *unused, double *out_3477631463892676382);
void car_h_28(double *state, double *unused, double *out_6555219407511792768);
void car_H_28(double *state, double *unused, double *out_8560030480962206956);
void car_h_31(double *state, double *unused, double *out_8594269106168921416);
void car_H_31(double *state, double *unused, double *out_3827877899186868068);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}