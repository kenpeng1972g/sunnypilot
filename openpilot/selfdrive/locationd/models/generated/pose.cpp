#include "pose.h"

namespace {
#define DIM 18
#define EDIM 18
#define MEDIM 18
typedef void (*Hfun)(double *, double *, double *);
const static double MAHA_THRESH_4 = 7.814727903251177;
const static double MAHA_THRESH_10 = 7.814727903251177;
const static double MAHA_THRESH_13 = 7.814727903251177;
const static double MAHA_THRESH_14 = 7.814727903251177;

/******************************************************************************
 *                      Code generated with SymPy 1.14.0                      *
 *                                                                            *
 *              See http://www.sympy.org/ for more information.               *
 *                                                                            *
 *                         This file is part of 'ekf'                         *
 ******************************************************************************/
void err_fun(double *nom_x, double *delta_x, double *out_4208415057317559169) {
   out_4208415057317559169[0] = delta_x[0] + nom_x[0];
   out_4208415057317559169[1] = delta_x[1] + nom_x[1];
   out_4208415057317559169[2] = delta_x[2] + nom_x[2];
   out_4208415057317559169[3] = delta_x[3] + nom_x[3];
   out_4208415057317559169[4] = delta_x[4] + nom_x[4];
   out_4208415057317559169[5] = delta_x[5] + nom_x[5];
   out_4208415057317559169[6] = delta_x[6] + nom_x[6];
   out_4208415057317559169[7] = delta_x[7] + nom_x[7];
   out_4208415057317559169[8] = delta_x[8] + nom_x[8];
   out_4208415057317559169[9] = delta_x[9] + nom_x[9];
   out_4208415057317559169[10] = delta_x[10] + nom_x[10];
   out_4208415057317559169[11] = delta_x[11] + nom_x[11];
   out_4208415057317559169[12] = delta_x[12] + nom_x[12];
   out_4208415057317559169[13] = delta_x[13] + nom_x[13];
   out_4208415057317559169[14] = delta_x[14] + nom_x[14];
   out_4208415057317559169[15] = delta_x[15] + nom_x[15];
   out_4208415057317559169[16] = delta_x[16] + nom_x[16];
   out_4208415057317559169[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_1446580376752771177) {
   out_1446580376752771177[0] = -nom_x[0] + true_x[0];
   out_1446580376752771177[1] = -nom_x[1] + true_x[1];
   out_1446580376752771177[2] = -nom_x[2] + true_x[2];
   out_1446580376752771177[3] = -nom_x[3] + true_x[3];
   out_1446580376752771177[4] = -nom_x[4] + true_x[4];
   out_1446580376752771177[5] = -nom_x[5] + true_x[5];
   out_1446580376752771177[6] = -nom_x[6] + true_x[6];
   out_1446580376752771177[7] = -nom_x[7] + true_x[7];
   out_1446580376752771177[8] = -nom_x[8] + true_x[8];
   out_1446580376752771177[9] = -nom_x[9] + true_x[9];
   out_1446580376752771177[10] = -nom_x[10] + true_x[10];
   out_1446580376752771177[11] = -nom_x[11] + true_x[11];
   out_1446580376752771177[12] = -nom_x[12] + true_x[12];
   out_1446580376752771177[13] = -nom_x[13] + true_x[13];
   out_1446580376752771177[14] = -nom_x[14] + true_x[14];
   out_1446580376752771177[15] = -nom_x[15] + true_x[15];
   out_1446580376752771177[16] = -nom_x[16] + true_x[16];
   out_1446580376752771177[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_8269447083026400198) {
   out_8269447083026400198[0] = 1.0;
   out_8269447083026400198[1] = 0.0;
   out_8269447083026400198[2] = 0.0;
   out_8269447083026400198[3] = 0.0;
   out_8269447083026400198[4] = 0.0;
   out_8269447083026400198[5] = 0.0;
   out_8269447083026400198[6] = 0.0;
   out_8269447083026400198[7] = 0.0;
   out_8269447083026400198[8] = 0.0;
   out_8269447083026400198[9] = 0.0;
   out_8269447083026400198[10] = 0.0;
   out_8269447083026400198[11] = 0.0;
   out_8269447083026400198[12] = 0.0;
   out_8269447083026400198[13] = 0.0;
   out_8269447083026400198[14] = 0.0;
   out_8269447083026400198[15] = 0.0;
   out_8269447083026400198[16] = 0.0;
   out_8269447083026400198[17] = 0.0;
   out_8269447083026400198[18] = 0.0;
   out_8269447083026400198[19] = 1.0;
   out_8269447083026400198[20] = 0.0;
   out_8269447083026400198[21] = 0.0;
   out_8269447083026400198[22] = 0.0;
   out_8269447083026400198[23] = 0.0;
   out_8269447083026400198[24] = 0.0;
   out_8269447083026400198[25] = 0.0;
   out_8269447083026400198[26] = 0.0;
   out_8269447083026400198[27] = 0.0;
   out_8269447083026400198[28] = 0.0;
   out_8269447083026400198[29] = 0.0;
   out_8269447083026400198[30] = 0.0;
   out_8269447083026400198[31] = 0.0;
   out_8269447083026400198[32] = 0.0;
   out_8269447083026400198[33] = 0.0;
   out_8269447083026400198[34] = 0.0;
   out_8269447083026400198[35] = 0.0;
   out_8269447083026400198[36] = 0.0;
   out_8269447083026400198[37] = 0.0;
   out_8269447083026400198[38] = 1.0;
   out_8269447083026400198[39] = 0.0;
   out_8269447083026400198[40] = 0.0;
   out_8269447083026400198[41] = 0.0;
   out_8269447083026400198[42] = 0.0;
   out_8269447083026400198[43] = 0.0;
   out_8269447083026400198[44] = 0.0;
   out_8269447083026400198[45] = 0.0;
   out_8269447083026400198[46] = 0.0;
   out_8269447083026400198[47] = 0.0;
   out_8269447083026400198[48] = 0.0;
   out_8269447083026400198[49] = 0.0;
   out_8269447083026400198[50] = 0.0;
   out_8269447083026400198[51] = 0.0;
   out_8269447083026400198[52] = 0.0;
   out_8269447083026400198[53] = 0.0;
   out_8269447083026400198[54] = 0.0;
   out_8269447083026400198[55] = 0.0;
   out_8269447083026400198[56] = 0.0;
   out_8269447083026400198[57] = 1.0;
   out_8269447083026400198[58] = 0.0;
   out_8269447083026400198[59] = 0.0;
   out_8269447083026400198[60] = 0.0;
   out_8269447083026400198[61] = 0.0;
   out_8269447083026400198[62] = 0.0;
   out_8269447083026400198[63] = 0.0;
   out_8269447083026400198[64] = 0.0;
   out_8269447083026400198[65] = 0.0;
   out_8269447083026400198[66] = 0.0;
   out_8269447083026400198[67] = 0.0;
   out_8269447083026400198[68] = 0.0;
   out_8269447083026400198[69] = 0.0;
   out_8269447083026400198[70] = 0.0;
   out_8269447083026400198[71] = 0.0;
   out_8269447083026400198[72] = 0.0;
   out_8269447083026400198[73] = 0.0;
   out_8269447083026400198[74] = 0.0;
   out_8269447083026400198[75] = 0.0;
   out_8269447083026400198[76] = 1.0;
   out_8269447083026400198[77] = 0.0;
   out_8269447083026400198[78] = 0.0;
   out_8269447083026400198[79] = 0.0;
   out_8269447083026400198[80] = 0.0;
   out_8269447083026400198[81] = 0.0;
   out_8269447083026400198[82] = 0.0;
   out_8269447083026400198[83] = 0.0;
   out_8269447083026400198[84] = 0.0;
   out_8269447083026400198[85] = 0.0;
   out_8269447083026400198[86] = 0.0;
   out_8269447083026400198[87] = 0.0;
   out_8269447083026400198[88] = 0.0;
   out_8269447083026400198[89] = 0.0;
   out_8269447083026400198[90] = 0.0;
   out_8269447083026400198[91] = 0.0;
   out_8269447083026400198[92] = 0.0;
   out_8269447083026400198[93] = 0.0;
   out_8269447083026400198[94] = 0.0;
   out_8269447083026400198[95] = 1.0;
   out_8269447083026400198[96] = 0.0;
   out_8269447083026400198[97] = 0.0;
   out_8269447083026400198[98] = 0.0;
   out_8269447083026400198[99] = 0.0;
   out_8269447083026400198[100] = 0.0;
   out_8269447083026400198[101] = 0.0;
   out_8269447083026400198[102] = 0.0;
   out_8269447083026400198[103] = 0.0;
   out_8269447083026400198[104] = 0.0;
   out_8269447083026400198[105] = 0.0;
   out_8269447083026400198[106] = 0.0;
   out_8269447083026400198[107] = 0.0;
   out_8269447083026400198[108] = 0.0;
   out_8269447083026400198[109] = 0.0;
   out_8269447083026400198[110] = 0.0;
   out_8269447083026400198[111] = 0.0;
   out_8269447083026400198[112] = 0.0;
   out_8269447083026400198[113] = 0.0;
   out_8269447083026400198[114] = 1.0;
   out_8269447083026400198[115] = 0.0;
   out_8269447083026400198[116] = 0.0;
   out_8269447083026400198[117] = 0.0;
   out_8269447083026400198[118] = 0.0;
   out_8269447083026400198[119] = 0.0;
   out_8269447083026400198[120] = 0.0;
   out_8269447083026400198[121] = 0.0;
   out_8269447083026400198[122] = 0.0;
   out_8269447083026400198[123] = 0.0;
   out_8269447083026400198[124] = 0.0;
   out_8269447083026400198[125] = 0.0;
   out_8269447083026400198[126] = 0.0;
   out_8269447083026400198[127] = 0.0;
   out_8269447083026400198[128] = 0.0;
   out_8269447083026400198[129] = 0.0;
   out_8269447083026400198[130] = 0.0;
   out_8269447083026400198[131] = 0.0;
   out_8269447083026400198[132] = 0.0;
   out_8269447083026400198[133] = 1.0;
   out_8269447083026400198[134] = 0.0;
   out_8269447083026400198[135] = 0.0;
   out_8269447083026400198[136] = 0.0;
   out_8269447083026400198[137] = 0.0;
   out_8269447083026400198[138] = 0.0;
   out_8269447083026400198[139] = 0.0;
   out_8269447083026400198[140] = 0.0;
   out_8269447083026400198[141] = 0.0;
   out_8269447083026400198[142] = 0.0;
   out_8269447083026400198[143] = 0.0;
   out_8269447083026400198[144] = 0.0;
   out_8269447083026400198[145] = 0.0;
   out_8269447083026400198[146] = 0.0;
   out_8269447083026400198[147] = 0.0;
   out_8269447083026400198[148] = 0.0;
   out_8269447083026400198[149] = 0.0;
   out_8269447083026400198[150] = 0.0;
   out_8269447083026400198[151] = 0.0;
   out_8269447083026400198[152] = 1.0;
   out_8269447083026400198[153] = 0.0;
   out_8269447083026400198[154] = 0.0;
   out_8269447083026400198[155] = 0.0;
   out_8269447083026400198[156] = 0.0;
   out_8269447083026400198[157] = 0.0;
   out_8269447083026400198[158] = 0.0;
   out_8269447083026400198[159] = 0.0;
   out_8269447083026400198[160] = 0.0;
   out_8269447083026400198[161] = 0.0;
   out_8269447083026400198[162] = 0.0;
   out_8269447083026400198[163] = 0.0;
   out_8269447083026400198[164] = 0.0;
   out_8269447083026400198[165] = 0.0;
   out_8269447083026400198[166] = 0.0;
   out_8269447083026400198[167] = 0.0;
   out_8269447083026400198[168] = 0.0;
   out_8269447083026400198[169] = 0.0;
   out_8269447083026400198[170] = 0.0;
   out_8269447083026400198[171] = 1.0;
   out_8269447083026400198[172] = 0.0;
   out_8269447083026400198[173] = 0.0;
   out_8269447083026400198[174] = 0.0;
   out_8269447083026400198[175] = 0.0;
   out_8269447083026400198[176] = 0.0;
   out_8269447083026400198[177] = 0.0;
   out_8269447083026400198[178] = 0.0;
   out_8269447083026400198[179] = 0.0;
   out_8269447083026400198[180] = 0.0;
   out_8269447083026400198[181] = 0.0;
   out_8269447083026400198[182] = 0.0;
   out_8269447083026400198[183] = 0.0;
   out_8269447083026400198[184] = 0.0;
   out_8269447083026400198[185] = 0.0;
   out_8269447083026400198[186] = 0.0;
   out_8269447083026400198[187] = 0.0;
   out_8269447083026400198[188] = 0.0;
   out_8269447083026400198[189] = 0.0;
   out_8269447083026400198[190] = 1.0;
   out_8269447083026400198[191] = 0.0;
   out_8269447083026400198[192] = 0.0;
   out_8269447083026400198[193] = 0.0;
   out_8269447083026400198[194] = 0.0;
   out_8269447083026400198[195] = 0.0;
   out_8269447083026400198[196] = 0.0;
   out_8269447083026400198[197] = 0.0;
   out_8269447083026400198[198] = 0.0;
   out_8269447083026400198[199] = 0.0;
   out_8269447083026400198[200] = 0.0;
   out_8269447083026400198[201] = 0.0;
   out_8269447083026400198[202] = 0.0;
   out_8269447083026400198[203] = 0.0;
   out_8269447083026400198[204] = 0.0;
   out_8269447083026400198[205] = 0.0;
   out_8269447083026400198[206] = 0.0;
   out_8269447083026400198[207] = 0.0;
   out_8269447083026400198[208] = 0.0;
   out_8269447083026400198[209] = 1.0;
   out_8269447083026400198[210] = 0.0;
   out_8269447083026400198[211] = 0.0;
   out_8269447083026400198[212] = 0.0;
   out_8269447083026400198[213] = 0.0;
   out_8269447083026400198[214] = 0.0;
   out_8269447083026400198[215] = 0.0;
   out_8269447083026400198[216] = 0.0;
   out_8269447083026400198[217] = 0.0;
   out_8269447083026400198[218] = 0.0;
   out_8269447083026400198[219] = 0.0;
   out_8269447083026400198[220] = 0.0;
   out_8269447083026400198[221] = 0.0;
   out_8269447083026400198[222] = 0.0;
   out_8269447083026400198[223] = 0.0;
   out_8269447083026400198[224] = 0.0;
   out_8269447083026400198[225] = 0.0;
   out_8269447083026400198[226] = 0.0;
   out_8269447083026400198[227] = 0.0;
   out_8269447083026400198[228] = 1.0;
   out_8269447083026400198[229] = 0.0;
   out_8269447083026400198[230] = 0.0;
   out_8269447083026400198[231] = 0.0;
   out_8269447083026400198[232] = 0.0;
   out_8269447083026400198[233] = 0.0;
   out_8269447083026400198[234] = 0.0;
   out_8269447083026400198[235] = 0.0;
   out_8269447083026400198[236] = 0.0;
   out_8269447083026400198[237] = 0.0;
   out_8269447083026400198[238] = 0.0;
   out_8269447083026400198[239] = 0.0;
   out_8269447083026400198[240] = 0.0;
   out_8269447083026400198[241] = 0.0;
   out_8269447083026400198[242] = 0.0;
   out_8269447083026400198[243] = 0.0;
   out_8269447083026400198[244] = 0.0;
   out_8269447083026400198[245] = 0.0;
   out_8269447083026400198[246] = 0.0;
   out_8269447083026400198[247] = 1.0;
   out_8269447083026400198[248] = 0.0;
   out_8269447083026400198[249] = 0.0;
   out_8269447083026400198[250] = 0.0;
   out_8269447083026400198[251] = 0.0;
   out_8269447083026400198[252] = 0.0;
   out_8269447083026400198[253] = 0.0;
   out_8269447083026400198[254] = 0.0;
   out_8269447083026400198[255] = 0.0;
   out_8269447083026400198[256] = 0.0;
   out_8269447083026400198[257] = 0.0;
   out_8269447083026400198[258] = 0.0;
   out_8269447083026400198[259] = 0.0;
   out_8269447083026400198[260] = 0.0;
   out_8269447083026400198[261] = 0.0;
   out_8269447083026400198[262] = 0.0;
   out_8269447083026400198[263] = 0.0;
   out_8269447083026400198[264] = 0.0;
   out_8269447083026400198[265] = 0.0;
   out_8269447083026400198[266] = 1.0;
   out_8269447083026400198[267] = 0.0;
   out_8269447083026400198[268] = 0.0;
   out_8269447083026400198[269] = 0.0;
   out_8269447083026400198[270] = 0.0;
   out_8269447083026400198[271] = 0.0;
   out_8269447083026400198[272] = 0.0;
   out_8269447083026400198[273] = 0.0;
   out_8269447083026400198[274] = 0.0;
   out_8269447083026400198[275] = 0.0;
   out_8269447083026400198[276] = 0.0;
   out_8269447083026400198[277] = 0.0;
   out_8269447083026400198[278] = 0.0;
   out_8269447083026400198[279] = 0.0;
   out_8269447083026400198[280] = 0.0;
   out_8269447083026400198[281] = 0.0;
   out_8269447083026400198[282] = 0.0;
   out_8269447083026400198[283] = 0.0;
   out_8269447083026400198[284] = 0.0;
   out_8269447083026400198[285] = 1.0;
   out_8269447083026400198[286] = 0.0;
   out_8269447083026400198[287] = 0.0;
   out_8269447083026400198[288] = 0.0;
   out_8269447083026400198[289] = 0.0;
   out_8269447083026400198[290] = 0.0;
   out_8269447083026400198[291] = 0.0;
   out_8269447083026400198[292] = 0.0;
   out_8269447083026400198[293] = 0.0;
   out_8269447083026400198[294] = 0.0;
   out_8269447083026400198[295] = 0.0;
   out_8269447083026400198[296] = 0.0;
   out_8269447083026400198[297] = 0.0;
   out_8269447083026400198[298] = 0.0;
   out_8269447083026400198[299] = 0.0;
   out_8269447083026400198[300] = 0.0;
   out_8269447083026400198[301] = 0.0;
   out_8269447083026400198[302] = 0.0;
   out_8269447083026400198[303] = 0.0;
   out_8269447083026400198[304] = 1.0;
   out_8269447083026400198[305] = 0.0;
   out_8269447083026400198[306] = 0.0;
   out_8269447083026400198[307] = 0.0;
   out_8269447083026400198[308] = 0.0;
   out_8269447083026400198[309] = 0.0;
   out_8269447083026400198[310] = 0.0;
   out_8269447083026400198[311] = 0.0;
   out_8269447083026400198[312] = 0.0;
   out_8269447083026400198[313] = 0.0;
   out_8269447083026400198[314] = 0.0;
   out_8269447083026400198[315] = 0.0;
   out_8269447083026400198[316] = 0.0;
   out_8269447083026400198[317] = 0.0;
   out_8269447083026400198[318] = 0.0;
   out_8269447083026400198[319] = 0.0;
   out_8269447083026400198[320] = 0.0;
   out_8269447083026400198[321] = 0.0;
   out_8269447083026400198[322] = 0.0;
   out_8269447083026400198[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_1594548513890871205) {
   out_1594548513890871205[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_1594548513890871205[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_1594548513890871205[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_1594548513890871205[3] = dt*state[12] + state[3];
   out_1594548513890871205[4] = dt*state[13] + state[4];
   out_1594548513890871205[5] = dt*state[14] + state[5];
   out_1594548513890871205[6] = state[6];
   out_1594548513890871205[7] = state[7];
   out_1594548513890871205[8] = state[8];
   out_1594548513890871205[9] = state[9];
   out_1594548513890871205[10] = state[10];
   out_1594548513890871205[11] = state[11];
   out_1594548513890871205[12] = state[12];
   out_1594548513890871205[13] = state[13];
   out_1594548513890871205[14] = state[14];
   out_1594548513890871205[15] = state[15];
   out_1594548513890871205[16] = state[16];
   out_1594548513890871205[17] = state[17];
}
void F_fun(double *state, double dt, double *out_8040947107587442658) {
   out_8040947107587442658[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_8040947107587442658[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_8040947107587442658[2] = 0;
   out_8040947107587442658[3] = 0;
   out_8040947107587442658[4] = 0;
   out_8040947107587442658[5] = 0;
   out_8040947107587442658[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_8040947107587442658[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_8040947107587442658[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_8040947107587442658[9] = 0;
   out_8040947107587442658[10] = 0;
   out_8040947107587442658[11] = 0;
   out_8040947107587442658[12] = 0;
   out_8040947107587442658[13] = 0;
   out_8040947107587442658[14] = 0;
   out_8040947107587442658[15] = 0;
   out_8040947107587442658[16] = 0;
   out_8040947107587442658[17] = 0;
   out_8040947107587442658[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_8040947107587442658[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_8040947107587442658[20] = 0;
   out_8040947107587442658[21] = 0;
   out_8040947107587442658[22] = 0;
   out_8040947107587442658[23] = 0;
   out_8040947107587442658[24] = 0;
   out_8040947107587442658[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_8040947107587442658[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_8040947107587442658[27] = 0;
   out_8040947107587442658[28] = 0;
   out_8040947107587442658[29] = 0;
   out_8040947107587442658[30] = 0;
   out_8040947107587442658[31] = 0;
   out_8040947107587442658[32] = 0;
   out_8040947107587442658[33] = 0;
   out_8040947107587442658[34] = 0;
   out_8040947107587442658[35] = 0;
   out_8040947107587442658[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_8040947107587442658[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_8040947107587442658[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_8040947107587442658[39] = 0;
   out_8040947107587442658[40] = 0;
   out_8040947107587442658[41] = 0;
   out_8040947107587442658[42] = 0;
   out_8040947107587442658[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_8040947107587442658[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_8040947107587442658[45] = 0;
   out_8040947107587442658[46] = 0;
   out_8040947107587442658[47] = 0;
   out_8040947107587442658[48] = 0;
   out_8040947107587442658[49] = 0;
   out_8040947107587442658[50] = 0;
   out_8040947107587442658[51] = 0;
   out_8040947107587442658[52] = 0;
   out_8040947107587442658[53] = 0;
   out_8040947107587442658[54] = 0;
   out_8040947107587442658[55] = 0;
   out_8040947107587442658[56] = 0;
   out_8040947107587442658[57] = 1;
   out_8040947107587442658[58] = 0;
   out_8040947107587442658[59] = 0;
   out_8040947107587442658[60] = 0;
   out_8040947107587442658[61] = 0;
   out_8040947107587442658[62] = 0;
   out_8040947107587442658[63] = 0;
   out_8040947107587442658[64] = 0;
   out_8040947107587442658[65] = 0;
   out_8040947107587442658[66] = dt;
   out_8040947107587442658[67] = 0;
   out_8040947107587442658[68] = 0;
   out_8040947107587442658[69] = 0;
   out_8040947107587442658[70] = 0;
   out_8040947107587442658[71] = 0;
   out_8040947107587442658[72] = 0;
   out_8040947107587442658[73] = 0;
   out_8040947107587442658[74] = 0;
   out_8040947107587442658[75] = 0;
   out_8040947107587442658[76] = 1;
   out_8040947107587442658[77] = 0;
   out_8040947107587442658[78] = 0;
   out_8040947107587442658[79] = 0;
   out_8040947107587442658[80] = 0;
   out_8040947107587442658[81] = 0;
   out_8040947107587442658[82] = 0;
   out_8040947107587442658[83] = 0;
   out_8040947107587442658[84] = 0;
   out_8040947107587442658[85] = dt;
   out_8040947107587442658[86] = 0;
   out_8040947107587442658[87] = 0;
   out_8040947107587442658[88] = 0;
   out_8040947107587442658[89] = 0;
   out_8040947107587442658[90] = 0;
   out_8040947107587442658[91] = 0;
   out_8040947107587442658[92] = 0;
   out_8040947107587442658[93] = 0;
   out_8040947107587442658[94] = 0;
   out_8040947107587442658[95] = 1;
   out_8040947107587442658[96] = 0;
   out_8040947107587442658[97] = 0;
   out_8040947107587442658[98] = 0;
   out_8040947107587442658[99] = 0;
   out_8040947107587442658[100] = 0;
   out_8040947107587442658[101] = 0;
   out_8040947107587442658[102] = 0;
   out_8040947107587442658[103] = 0;
   out_8040947107587442658[104] = dt;
   out_8040947107587442658[105] = 0;
   out_8040947107587442658[106] = 0;
   out_8040947107587442658[107] = 0;
   out_8040947107587442658[108] = 0;
   out_8040947107587442658[109] = 0;
   out_8040947107587442658[110] = 0;
   out_8040947107587442658[111] = 0;
   out_8040947107587442658[112] = 0;
   out_8040947107587442658[113] = 0;
   out_8040947107587442658[114] = 1;
   out_8040947107587442658[115] = 0;
   out_8040947107587442658[116] = 0;
   out_8040947107587442658[117] = 0;
   out_8040947107587442658[118] = 0;
   out_8040947107587442658[119] = 0;
   out_8040947107587442658[120] = 0;
   out_8040947107587442658[121] = 0;
   out_8040947107587442658[122] = 0;
   out_8040947107587442658[123] = 0;
   out_8040947107587442658[124] = 0;
   out_8040947107587442658[125] = 0;
   out_8040947107587442658[126] = 0;
   out_8040947107587442658[127] = 0;
   out_8040947107587442658[128] = 0;
   out_8040947107587442658[129] = 0;
   out_8040947107587442658[130] = 0;
   out_8040947107587442658[131] = 0;
   out_8040947107587442658[132] = 0;
   out_8040947107587442658[133] = 1;
   out_8040947107587442658[134] = 0;
   out_8040947107587442658[135] = 0;
   out_8040947107587442658[136] = 0;
   out_8040947107587442658[137] = 0;
   out_8040947107587442658[138] = 0;
   out_8040947107587442658[139] = 0;
   out_8040947107587442658[140] = 0;
   out_8040947107587442658[141] = 0;
   out_8040947107587442658[142] = 0;
   out_8040947107587442658[143] = 0;
   out_8040947107587442658[144] = 0;
   out_8040947107587442658[145] = 0;
   out_8040947107587442658[146] = 0;
   out_8040947107587442658[147] = 0;
   out_8040947107587442658[148] = 0;
   out_8040947107587442658[149] = 0;
   out_8040947107587442658[150] = 0;
   out_8040947107587442658[151] = 0;
   out_8040947107587442658[152] = 1;
   out_8040947107587442658[153] = 0;
   out_8040947107587442658[154] = 0;
   out_8040947107587442658[155] = 0;
   out_8040947107587442658[156] = 0;
   out_8040947107587442658[157] = 0;
   out_8040947107587442658[158] = 0;
   out_8040947107587442658[159] = 0;
   out_8040947107587442658[160] = 0;
   out_8040947107587442658[161] = 0;
   out_8040947107587442658[162] = 0;
   out_8040947107587442658[163] = 0;
   out_8040947107587442658[164] = 0;
   out_8040947107587442658[165] = 0;
   out_8040947107587442658[166] = 0;
   out_8040947107587442658[167] = 0;
   out_8040947107587442658[168] = 0;
   out_8040947107587442658[169] = 0;
   out_8040947107587442658[170] = 0;
   out_8040947107587442658[171] = 1;
   out_8040947107587442658[172] = 0;
   out_8040947107587442658[173] = 0;
   out_8040947107587442658[174] = 0;
   out_8040947107587442658[175] = 0;
   out_8040947107587442658[176] = 0;
   out_8040947107587442658[177] = 0;
   out_8040947107587442658[178] = 0;
   out_8040947107587442658[179] = 0;
   out_8040947107587442658[180] = 0;
   out_8040947107587442658[181] = 0;
   out_8040947107587442658[182] = 0;
   out_8040947107587442658[183] = 0;
   out_8040947107587442658[184] = 0;
   out_8040947107587442658[185] = 0;
   out_8040947107587442658[186] = 0;
   out_8040947107587442658[187] = 0;
   out_8040947107587442658[188] = 0;
   out_8040947107587442658[189] = 0;
   out_8040947107587442658[190] = 1;
   out_8040947107587442658[191] = 0;
   out_8040947107587442658[192] = 0;
   out_8040947107587442658[193] = 0;
   out_8040947107587442658[194] = 0;
   out_8040947107587442658[195] = 0;
   out_8040947107587442658[196] = 0;
   out_8040947107587442658[197] = 0;
   out_8040947107587442658[198] = 0;
   out_8040947107587442658[199] = 0;
   out_8040947107587442658[200] = 0;
   out_8040947107587442658[201] = 0;
   out_8040947107587442658[202] = 0;
   out_8040947107587442658[203] = 0;
   out_8040947107587442658[204] = 0;
   out_8040947107587442658[205] = 0;
   out_8040947107587442658[206] = 0;
   out_8040947107587442658[207] = 0;
   out_8040947107587442658[208] = 0;
   out_8040947107587442658[209] = 1;
   out_8040947107587442658[210] = 0;
   out_8040947107587442658[211] = 0;
   out_8040947107587442658[212] = 0;
   out_8040947107587442658[213] = 0;
   out_8040947107587442658[214] = 0;
   out_8040947107587442658[215] = 0;
   out_8040947107587442658[216] = 0;
   out_8040947107587442658[217] = 0;
   out_8040947107587442658[218] = 0;
   out_8040947107587442658[219] = 0;
   out_8040947107587442658[220] = 0;
   out_8040947107587442658[221] = 0;
   out_8040947107587442658[222] = 0;
   out_8040947107587442658[223] = 0;
   out_8040947107587442658[224] = 0;
   out_8040947107587442658[225] = 0;
   out_8040947107587442658[226] = 0;
   out_8040947107587442658[227] = 0;
   out_8040947107587442658[228] = 1;
   out_8040947107587442658[229] = 0;
   out_8040947107587442658[230] = 0;
   out_8040947107587442658[231] = 0;
   out_8040947107587442658[232] = 0;
   out_8040947107587442658[233] = 0;
   out_8040947107587442658[234] = 0;
   out_8040947107587442658[235] = 0;
   out_8040947107587442658[236] = 0;
   out_8040947107587442658[237] = 0;
   out_8040947107587442658[238] = 0;
   out_8040947107587442658[239] = 0;
   out_8040947107587442658[240] = 0;
   out_8040947107587442658[241] = 0;
   out_8040947107587442658[242] = 0;
   out_8040947107587442658[243] = 0;
   out_8040947107587442658[244] = 0;
   out_8040947107587442658[245] = 0;
   out_8040947107587442658[246] = 0;
   out_8040947107587442658[247] = 1;
   out_8040947107587442658[248] = 0;
   out_8040947107587442658[249] = 0;
   out_8040947107587442658[250] = 0;
   out_8040947107587442658[251] = 0;
   out_8040947107587442658[252] = 0;
   out_8040947107587442658[253] = 0;
   out_8040947107587442658[254] = 0;
   out_8040947107587442658[255] = 0;
   out_8040947107587442658[256] = 0;
   out_8040947107587442658[257] = 0;
   out_8040947107587442658[258] = 0;
   out_8040947107587442658[259] = 0;
   out_8040947107587442658[260] = 0;
   out_8040947107587442658[261] = 0;
   out_8040947107587442658[262] = 0;
   out_8040947107587442658[263] = 0;
   out_8040947107587442658[264] = 0;
   out_8040947107587442658[265] = 0;
   out_8040947107587442658[266] = 1;
   out_8040947107587442658[267] = 0;
   out_8040947107587442658[268] = 0;
   out_8040947107587442658[269] = 0;
   out_8040947107587442658[270] = 0;
   out_8040947107587442658[271] = 0;
   out_8040947107587442658[272] = 0;
   out_8040947107587442658[273] = 0;
   out_8040947107587442658[274] = 0;
   out_8040947107587442658[275] = 0;
   out_8040947107587442658[276] = 0;
   out_8040947107587442658[277] = 0;
   out_8040947107587442658[278] = 0;
   out_8040947107587442658[279] = 0;
   out_8040947107587442658[280] = 0;
   out_8040947107587442658[281] = 0;
   out_8040947107587442658[282] = 0;
   out_8040947107587442658[283] = 0;
   out_8040947107587442658[284] = 0;
   out_8040947107587442658[285] = 1;
   out_8040947107587442658[286] = 0;
   out_8040947107587442658[287] = 0;
   out_8040947107587442658[288] = 0;
   out_8040947107587442658[289] = 0;
   out_8040947107587442658[290] = 0;
   out_8040947107587442658[291] = 0;
   out_8040947107587442658[292] = 0;
   out_8040947107587442658[293] = 0;
   out_8040947107587442658[294] = 0;
   out_8040947107587442658[295] = 0;
   out_8040947107587442658[296] = 0;
   out_8040947107587442658[297] = 0;
   out_8040947107587442658[298] = 0;
   out_8040947107587442658[299] = 0;
   out_8040947107587442658[300] = 0;
   out_8040947107587442658[301] = 0;
   out_8040947107587442658[302] = 0;
   out_8040947107587442658[303] = 0;
   out_8040947107587442658[304] = 1;
   out_8040947107587442658[305] = 0;
   out_8040947107587442658[306] = 0;
   out_8040947107587442658[307] = 0;
   out_8040947107587442658[308] = 0;
   out_8040947107587442658[309] = 0;
   out_8040947107587442658[310] = 0;
   out_8040947107587442658[311] = 0;
   out_8040947107587442658[312] = 0;
   out_8040947107587442658[313] = 0;
   out_8040947107587442658[314] = 0;
   out_8040947107587442658[315] = 0;
   out_8040947107587442658[316] = 0;
   out_8040947107587442658[317] = 0;
   out_8040947107587442658[318] = 0;
   out_8040947107587442658[319] = 0;
   out_8040947107587442658[320] = 0;
   out_8040947107587442658[321] = 0;
   out_8040947107587442658[322] = 0;
   out_8040947107587442658[323] = 1;
}
void h_4(double *state, double *unused, double *out_6892685630136648523) {
   out_6892685630136648523[0] = state[6] + state[9];
   out_6892685630136648523[1] = state[7] + state[10];
   out_6892685630136648523[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_3248774310992430612) {
   out_3248774310992430612[0] = 0;
   out_3248774310992430612[1] = 0;
   out_3248774310992430612[2] = 0;
   out_3248774310992430612[3] = 0;
   out_3248774310992430612[4] = 0;
   out_3248774310992430612[5] = 0;
   out_3248774310992430612[6] = 1;
   out_3248774310992430612[7] = 0;
   out_3248774310992430612[8] = 0;
   out_3248774310992430612[9] = 1;
   out_3248774310992430612[10] = 0;
   out_3248774310992430612[11] = 0;
   out_3248774310992430612[12] = 0;
   out_3248774310992430612[13] = 0;
   out_3248774310992430612[14] = 0;
   out_3248774310992430612[15] = 0;
   out_3248774310992430612[16] = 0;
   out_3248774310992430612[17] = 0;
   out_3248774310992430612[18] = 0;
   out_3248774310992430612[19] = 0;
   out_3248774310992430612[20] = 0;
   out_3248774310992430612[21] = 0;
   out_3248774310992430612[22] = 0;
   out_3248774310992430612[23] = 0;
   out_3248774310992430612[24] = 0;
   out_3248774310992430612[25] = 1;
   out_3248774310992430612[26] = 0;
   out_3248774310992430612[27] = 0;
   out_3248774310992430612[28] = 1;
   out_3248774310992430612[29] = 0;
   out_3248774310992430612[30] = 0;
   out_3248774310992430612[31] = 0;
   out_3248774310992430612[32] = 0;
   out_3248774310992430612[33] = 0;
   out_3248774310992430612[34] = 0;
   out_3248774310992430612[35] = 0;
   out_3248774310992430612[36] = 0;
   out_3248774310992430612[37] = 0;
   out_3248774310992430612[38] = 0;
   out_3248774310992430612[39] = 0;
   out_3248774310992430612[40] = 0;
   out_3248774310992430612[41] = 0;
   out_3248774310992430612[42] = 0;
   out_3248774310992430612[43] = 0;
   out_3248774310992430612[44] = 1;
   out_3248774310992430612[45] = 0;
   out_3248774310992430612[46] = 0;
   out_3248774310992430612[47] = 1;
   out_3248774310992430612[48] = 0;
   out_3248774310992430612[49] = 0;
   out_3248774310992430612[50] = 0;
   out_3248774310992430612[51] = 0;
   out_3248774310992430612[52] = 0;
   out_3248774310992430612[53] = 0;
}
void h_10(double *state, double *unused, double *out_8583877416021126506) {
   out_8583877416021126506[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_8583877416021126506[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_8583877416021126506[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_7822035717820994729) {
   out_7822035717820994729[0] = 0;
   out_7822035717820994729[1] = 9.8100000000000005*cos(state[1]);
   out_7822035717820994729[2] = 0;
   out_7822035717820994729[3] = 0;
   out_7822035717820994729[4] = -state[8];
   out_7822035717820994729[5] = state[7];
   out_7822035717820994729[6] = 0;
   out_7822035717820994729[7] = state[5];
   out_7822035717820994729[8] = -state[4];
   out_7822035717820994729[9] = 0;
   out_7822035717820994729[10] = 0;
   out_7822035717820994729[11] = 0;
   out_7822035717820994729[12] = 1;
   out_7822035717820994729[13] = 0;
   out_7822035717820994729[14] = 0;
   out_7822035717820994729[15] = 1;
   out_7822035717820994729[16] = 0;
   out_7822035717820994729[17] = 0;
   out_7822035717820994729[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_7822035717820994729[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_7822035717820994729[20] = 0;
   out_7822035717820994729[21] = state[8];
   out_7822035717820994729[22] = 0;
   out_7822035717820994729[23] = -state[6];
   out_7822035717820994729[24] = -state[5];
   out_7822035717820994729[25] = 0;
   out_7822035717820994729[26] = state[3];
   out_7822035717820994729[27] = 0;
   out_7822035717820994729[28] = 0;
   out_7822035717820994729[29] = 0;
   out_7822035717820994729[30] = 0;
   out_7822035717820994729[31] = 1;
   out_7822035717820994729[32] = 0;
   out_7822035717820994729[33] = 0;
   out_7822035717820994729[34] = 1;
   out_7822035717820994729[35] = 0;
   out_7822035717820994729[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_7822035717820994729[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_7822035717820994729[38] = 0;
   out_7822035717820994729[39] = -state[7];
   out_7822035717820994729[40] = state[6];
   out_7822035717820994729[41] = 0;
   out_7822035717820994729[42] = state[4];
   out_7822035717820994729[43] = -state[3];
   out_7822035717820994729[44] = 0;
   out_7822035717820994729[45] = 0;
   out_7822035717820994729[46] = 0;
   out_7822035717820994729[47] = 0;
   out_7822035717820994729[48] = 0;
   out_7822035717820994729[49] = 0;
   out_7822035717820994729[50] = 1;
   out_7822035717820994729[51] = 0;
   out_7822035717820994729[52] = 0;
   out_7822035717820994729[53] = 1;
}
void h_13(double *state, double *unused, double *out_8469286693389418889) {
   out_8469286693389418889[0] = state[3];
   out_8469286693389418889[1] = state[4];
   out_8469286693389418889[2] = state[5];
}
void H_13(double *state, double *unused, double *out_36500485660097811) {
   out_36500485660097811[0] = 0;
   out_36500485660097811[1] = 0;
   out_36500485660097811[2] = 0;
   out_36500485660097811[3] = 1;
   out_36500485660097811[4] = 0;
   out_36500485660097811[5] = 0;
   out_36500485660097811[6] = 0;
   out_36500485660097811[7] = 0;
   out_36500485660097811[8] = 0;
   out_36500485660097811[9] = 0;
   out_36500485660097811[10] = 0;
   out_36500485660097811[11] = 0;
   out_36500485660097811[12] = 0;
   out_36500485660097811[13] = 0;
   out_36500485660097811[14] = 0;
   out_36500485660097811[15] = 0;
   out_36500485660097811[16] = 0;
   out_36500485660097811[17] = 0;
   out_36500485660097811[18] = 0;
   out_36500485660097811[19] = 0;
   out_36500485660097811[20] = 0;
   out_36500485660097811[21] = 0;
   out_36500485660097811[22] = 1;
   out_36500485660097811[23] = 0;
   out_36500485660097811[24] = 0;
   out_36500485660097811[25] = 0;
   out_36500485660097811[26] = 0;
   out_36500485660097811[27] = 0;
   out_36500485660097811[28] = 0;
   out_36500485660097811[29] = 0;
   out_36500485660097811[30] = 0;
   out_36500485660097811[31] = 0;
   out_36500485660097811[32] = 0;
   out_36500485660097811[33] = 0;
   out_36500485660097811[34] = 0;
   out_36500485660097811[35] = 0;
   out_36500485660097811[36] = 0;
   out_36500485660097811[37] = 0;
   out_36500485660097811[38] = 0;
   out_36500485660097811[39] = 0;
   out_36500485660097811[40] = 0;
   out_36500485660097811[41] = 1;
   out_36500485660097811[42] = 0;
   out_36500485660097811[43] = 0;
   out_36500485660097811[44] = 0;
   out_36500485660097811[45] = 0;
   out_36500485660097811[46] = 0;
   out_36500485660097811[47] = 0;
   out_36500485660097811[48] = 0;
   out_36500485660097811[49] = 0;
   out_36500485660097811[50] = 0;
   out_36500485660097811[51] = 0;
   out_36500485660097811[52] = 0;
   out_36500485660097811[53] = 0;
}
void h_14(double *state, double *unused, double *out_9194361499281249726) {
   out_9194361499281249726[0] = state[6];
   out_9194361499281249726[1] = state[7];
   out_9194361499281249726[2] = state[8];
}
void H_14(double *state, double *unused, double *out_6331562743287802908) {
   out_6331562743287802908[0] = 0;
   out_6331562743287802908[1] = 0;
   out_6331562743287802908[2] = 0;
   out_6331562743287802908[3] = 0;
   out_6331562743287802908[4] = 0;
   out_6331562743287802908[5] = 0;
   out_6331562743287802908[6] = 1;
   out_6331562743287802908[7] = 0;
   out_6331562743287802908[8] = 0;
   out_6331562743287802908[9] = 0;
   out_6331562743287802908[10] = 0;
   out_6331562743287802908[11] = 0;
   out_6331562743287802908[12] = 0;
   out_6331562743287802908[13] = 0;
   out_6331562743287802908[14] = 0;
   out_6331562743287802908[15] = 0;
   out_6331562743287802908[16] = 0;
   out_6331562743287802908[17] = 0;
   out_6331562743287802908[18] = 0;
   out_6331562743287802908[19] = 0;
   out_6331562743287802908[20] = 0;
   out_6331562743287802908[21] = 0;
   out_6331562743287802908[22] = 0;
   out_6331562743287802908[23] = 0;
   out_6331562743287802908[24] = 0;
   out_6331562743287802908[25] = 1;
   out_6331562743287802908[26] = 0;
   out_6331562743287802908[27] = 0;
   out_6331562743287802908[28] = 0;
   out_6331562743287802908[29] = 0;
   out_6331562743287802908[30] = 0;
   out_6331562743287802908[31] = 0;
   out_6331562743287802908[32] = 0;
   out_6331562743287802908[33] = 0;
   out_6331562743287802908[34] = 0;
   out_6331562743287802908[35] = 0;
   out_6331562743287802908[36] = 0;
   out_6331562743287802908[37] = 0;
   out_6331562743287802908[38] = 0;
   out_6331562743287802908[39] = 0;
   out_6331562743287802908[40] = 0;
   out_6331562743287802908[41] = 0;
   out_6331562743287802908[42] = 0;
   out_6331562743287802908[43] = 0;
   out_6331562743287802908[44] = 1;
   out_6331562743287802908[45] = 0;
   out_6331562743287802908[46] = 0;
   out_6331562743287802908[47] = 0;
   out_6331562743287802908[48] = 0;
   out_6331562743287802908[49] = 0;
   out_6331562743287802908[50] = 0;
   out_6331562743287802908[51] = 0;
   out_6331562743287802908[52] = 0;
   out_6331562743287802908[53] = 0;
}
#include <eigen3/Eigen/Dense>
#include <iostream>

typedef Eigen::Matrix<double, DIM, DIM, Eigen::RowMajor> DDM;
typedef Eigen::Matrix<double, EDIM, EDIM, Eigen::RowMajor> EEM;
typedef Eigen::Matrix<double, DIM, EDIM, Eigen::RowMajor> DEM;

void predict(double *in_x, double *in_P, double *in_Q, double dt) {
  typedef Eigen::Matrix<double, MEDIM, MEDIM, Eigen::RowMajor> RRM;

  double nx[DIM] = {0};
  double in_F[EDIM*EDIM] = {0};

  // functions from sympy
  f_fun(in_x, dt, nx);
  F_fun(in_x, dt, in_F);


  EEM F(in_F);
  EEM P(in_P);
  EEM Q(in_Q);

  RRM F_main = F.topLeftCorner(MEDIM, MEDIM);
  P.topLeftCorner(MEDIM, MEDIM) = (F_main * P.topLeftCorner(MEDIM, MEDIM)) * F_main.transpose();
  P.topRightCorner(MEDIM, EDIM - MEDIM) = F_main * P.topRightCorner(MEDIM, EDIM - MEDIM);
  P.bottomLeftCorner(EDIM - MEDIM, MEDIM) = P.bottomLeftCorner(EDIM - MEDIM, MEDIM) * F_main.transpose();

  P = P + dt*Q;

  // copy out state
  memcpy(in_x, nx, DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
}

// note: extra_args dim only correct when null space projecting
// otherwise 1
template <int ZDIM, int EADIM, bool MAHA_TEST>
void update(double *in_x, double *in_P, Hfun h_fun, Hfun H_fun, Hfun Hea_fun, double *in_z, double *in_R, double *in_ea, double MAHA_THRESHOLD) {
  typedef Eigen::Matrix<double, ZDIM, ZDIM, Eigen::RowMajor> ZZM;
  typedef Eigen::Matrix<double, ZDIM, DIM, Eigen::RowMajor> ZDM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, EDIM, Eigen::RowMajor> XEM;
  //typedef Eigen::Matrix<double, EDIM, ZDIM, Eigen::RowMajor> EZM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, 1> X1M;
  typedef Eigen::Matrix<double, Eigen::Dynamic, Eigen::Dynamic, Eigen::RowMajor> XXM;

  double in_hx[ZDIM] = {0};
  double in_H[ZDIM * DIM] = {0};
  double in_H_mod[EDIM * DIM] = {0};
  double delta_x[EDIM] = {0};
  double x_new[DIM] = {0};


  // state x, P
  Eigen::Matrix<double, ZDIM, 1> z(in_z);
  EEM P(in_P);
  ZZM pre_R(in_R);

  // functions from sympy
  h_fun(in_x, in_ea, in_hx);
  H_fun(in_x, in_ea, in_H);
  ZDM pre_H(in_H);

  // get y (y = z - hx)
  Eigen::Matrix<double, ZDIM, 1> pre_y(in_hx); pre_y = z - pre_y;
  X1M y; XXM H; XXM R;
  if (Hea_fun){
    typedef Eigen::Matrix<double, ZDIM, EADIM, Eigen::RowMajor> ZAM;
    double in_Hea[ZDIM * EADIM] = {0};
    Hea_fun(in_x, in_ea, in_Hea);
    ZAM Hea(in_Hea);
    XXM A = Hea.transpose().fullPivLu().kernel();


    y = A.transpose() * pre_y;
    H = A.transpose() * pre_H;
    R = A.transpose() * pre_R * A;
  } else {
    y = pre_y;
    H = pre_H;
    R = pre_R;
  }
  // get modified H
  H_mod_fun(in_x, in_H_mod);
  DEM H_mod(in_H_mod);
  XEM H_err = H * H_mod;

  // Do mahalobis distance test
  if (MAHA_TEST){
    XXM a = (H_err * P * H_err.transpose() + R).inverse();
    double maha_dist = y.transpose() * a * y;
    if (maha_dist > MAHA_THRESHOLD){
      R = 1.0e16 * R;
    }
  }

  // Outlier resilient weighting
  double weight = 1;//(1.5)/(1 + y.squaredNorm()/R.sum());

  // kalman gains and I_KH
  XXM S = ((H_err * P) * H_err.transpose()) + R/weight;
  XEM KT = S.fullPivLu().solve(H_err * P.transpose());
  //EZM K = KT.transpose(); TODO: WHY DOES THIS NOT COMPILE?
  //EZM K = S.fullPivLu().solve(H_err * P.transpose()).transpose();
  //std::cout << "Here is the matrix rot:\n" << K << std::endl;
  EEM I_KH = Eigen::Matrix<double, EDIM, EDIM>::Identity() - (KT.transpose() * H_err);

  // update state by injecting dx
  Eigen::Matrix<double, EDIM, 1> dx(delta_x);
  dx  = (KT.transpose() * y);
  memcpy(delta_x, dx.data(), EDIM * sizeof(double));
  err_fun(in_x, delta_x, x_new);
  Eigen::Matrix<double, DIM, 1> x(x_new);

  // update cov
  P = ((I_KH * P) * I_KH.transpose()) + ((KT.transpose() * R) * KT);

  // copy out state
  memcpy(in_x, x.data(), DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
  memcpy(in_z, y.data(), y.rows() * sizeof(double));
}




}
extern "C" {

void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_4, H_4, NULL, in_z, in_R, in_ea, MAHA_THRESH_4);
}
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_10, H_10, NULL, in_z, in_R, in_ea, MAHA_THRESH_10);
}
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_13, H_13, NULL, in_z, in_R, in_ea, MAHA_THRESH_13);
}
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_14, H_14, NULL, in_z, in_R, in_ea, MAHA_THRESH_14);
}
void pose_err_fun(double *nom_x, double *delta_x, double *out_4208415057317559169) {
  err_fun(nom_x, delta_x, out_4208415057317559169);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_1446580376752771177) {
  inv_err_fun(nom_x, true_x, out_1446580376752771177);
}
void pose_H_mod_fun(double *state, double *out_8269447083026400198) {
  H_mod_fun(state, out_8269447083026400198);
}
void pose_f_fun(double *state, double dt, double *out_1594548513890871205) {
  f_fun(state,  dt, out_1594548513890871205);
}
void pose_F_fun(double *state, double dt, double *out_8040947107587442658) {
  F_fun(state,  dt, out_8040947107587442658);
}
void pose_h_4(double *state, double *unused, double *out_6892685630136648523) {
  h_4(state, unused, out_6892685630136648523);
}
void pose_H_4(double *state, double *unused, double *out_3248774310992430612) {
  H_4(state, unused, out_3248774310992430612);
}
void pose_h_10(double *state, double *unused, double *out_8583877416021126506) {
  h_10(state, unused, out_8583877416021126506);
}
void pose_H_10(double *state, double *unused, double *out_7822035717820994729) {
  H_10(state, unused, out_7822035717820994729);
}
void pose_h_13(double *state, double *unused, double *out_8469286693389418889) {
  h_13(state, unused, out_8469286693389418889);
}
void pose_H_13(double *state, double *unused, double *out_36500485660097811) {
  H_13(state, unused, out_36500485660097811);
}
void pose_h_14(double *state, double *unused, double *out_9194361499281249726) {
  h_14(state, unused, out_9194361499281249726);
}
void pose_H_14(double *state, double *unused, double *out_6331562743287802908) {
  H_14(state, unused, out_6331562743287802908);
}
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt) {
  predict(in_x, in_P, in_Q, dt);
}
}

const EKF pose = {
  .name = "pose",
  .kinds = { 4, 10, 13, 14 },
  .feature_kinds = {  },
  .f_fun = pose_f_fun,
  .F_fun = pose_F_fun,
  .err_fun = pose_err_fun,
  .inv_err_fun = pose_inv_err_fun,
  .H_mod_fun = pose_H_mod_fun,
  .predict = pose_predict,
  .hs = {
    { 4, pose_h_4 },
    { 10, pose_h_10 },
    { 13, pose_h_13 },
    { 14, pose_h_14 },
  },
  .Hs = {
    { 4, pose_H_4 },
    { 10, pose_H_10 },
    { 13, pose_H_13 },
    { 14, pose_H_14 },
  },
  .updates = {
    { 4, pose_update_4 },
    { 10, pose_update_10 },
    { 13, pose_update_13 },
    { 14, pose_update_14 },
  },
  .Hes = {
  },
  .sets = {
  },
  .extra_routines = {
  },
};

ekf_lib_init(pose)
