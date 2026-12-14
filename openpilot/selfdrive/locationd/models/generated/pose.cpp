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
void err_fun(double *nom_x, double *delta_x, double *out_329741770953807538) {
   out_329741770953807538[0] = delta_x[0] + nom_x[0];
   out_329741770953807538[1] = delta_x[1] + nom_x[1];
   out_329741770953807538[2] = delta_x[2] + nom_x[2];
   out_329741770953807538[3] = delta_x[3] + nom_x[3];
   out_329741770953807538[4] = delta_x[4] + nom_x[4];
   out_329741770953807538[5] = delta_x[5] + nom_x[5];
   out_329741770953807538[6] = delta_x[6] + nom_x[6];
   out_329741770953807538[7] = delta_x[7] + nom_x[7];
   out_329741770953807538[8] = delta_x[8] + nom_x[8];
   out_329741770953807538[9] = delta_x[9] + nom_x[9];
   out_329741770953807538[10] = delta_x[10] + nom_x[10];
   out_329741770953807538[11] = delta_x[11] + nom_x[11];
   out_329741770953807538[12] = delta_x[12] + nom_x[12];
   out_329741770953807538[13] = delta_x[13] + nom_x[13];
   out_329741770953807538[14] = delta_x[14] + nom_x[14];
   out_329741770953807538[15] = delta_x[15] + nom_x[15];
   out_329741770953807538[16] = delta_x[16] + nom_x[16];
   out_329741770953807538[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_2551190324675059143) {
   out_2551190324675059143[0] = -nom_x[0] + true_x[0];
   out_2551190324675059143[1] = -nom_x[1] + true_x[1];
   out_2551190324675059143[2] = -nom_x[2] + true_x[2];
   out_2551190324675059143[3] = -nom_x[3] + true_x[3];
   out_2551190324675059143[4] = -nom_x[4] + true_x[4];
   out_2551190324675059143[5] = -nom_x[5] + true_x[5];
   out_2551190324675059143[6] = -nom_x[6] + true_x[6];
   out_2551190324675059143[7] = -nom_x[7] + true_x[7];
   out_2551190324675059143[8] = -nom_x[8] + true_x[8];
   out_2551190324675059143[9] = -nom_x[9] + true_x[9];
   out_2551190324675059143[10] = -nom_x[10] + true_x[10];
   out_2551190324675059143[11] = -nom_x[11] + true_x[11];
   out_2551190324675059143[12] = -nom_x[12] + true_x[12];
   out_2551190324675059143[13] = -nom_x[13] + true_x[13];
   out_2551190324675059143[14] = -nom_x[14] + true_x[14];
   out_2551190324675059143[15] = -nom_x[15] + true_x[15];
   out_2551190324675059143[16] = -nom_x[16] + true_x[16];
   out_2551190324675059143[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_1029252125242906397) {
   out_1029252125242906397[0] = 1.0;
   out_1029252125242906397[1] = 0.0;
   out_1029252125242906397[2] = 0.0;
   out_1029252125242906397[3] = 0.0;
   out_1029252125242906397[4] = 0.0;
   out_1029252125242906397[5] = 0.0;
   out_1029252125242906397[6] = 0.0;
   out_1029252125242906397[7] = 0.0;
   out_1029252125242906397[8] = 0.0;
   out_1029252125242906397[9] = 0.0;
   out_1029252125242906397[10] = 0.0;
   out_1029252125242906397[11] = 0.0;
   out_1029252125242906397[12] = 0.0;
   out_1029252125242906397[13] = 0.0;
   out_1029252125242906397[14] = 0.0;
   out_1029252125242906397[15] = 0.0;
   out_1029252125242906397[16] = 0.0;
   out_1029252125242906397[17] = 0.0;
   out_1029252125242906397[18] = 0.0;
   out_1029252125242906397[19] = 1.0;
   out_1029252125242906397[20] = 0.0;
   out_1029252125242906397[21] = 0.0;
   out_1029252125242906397[22] = 0.0;
   out_1029252125242906397[23] = 0.0;
   out_1029252125242906397[24] = 0.0;
   out_1029252125242906397[25] = 0.0;
   out_1029252125242906397[26] = 0.0;
   out_1029252125242906397[27] = 0.0;
   out_1029252125242906397[28] = 0.0;
   out_1029252125242906397[29] = 0.0;
   out_1029252125242906397[30] = 0.0;
   out_1029252125242906397[31] = 0.0;
   out_1029252125242906397[32] = 0.0;
   out_1029252125242906397[33] = 0.0;
   out_1029252125242906397[34] = 0.0;
   out_1029252125242906397[35] = 0.0;
   out_1029252125242906397[36] = 0.0;
   out_1029252125242906397[37] = 0.0;
   out_1029252125242906397[38] = 1.0;
   out_1029252125242906397[39] = 0.0;
   out_1029252125242906397[40] = 0.0;
   out_1029252125242906397[41] = 0.0;
   out_1029252125242906397[42] = 0.0;
   out_1029252125242906397[43] = 0.0;
   out_1029252125242906397[44] = 0.0;
   out_1029252125242906397[45] = 0.0;
   out_1029252125242906397[46] = 0.0;
   out_1029252125242906397[47] = 0.0;
   out_1029252125242906397[48] = 0.0;
   out_1029252125242906397[49] = 0.0;
   out_1029252125242906397[50] = 0.0;
   out_1029252125242906397[51] = 0.0;
   out_1029252125242906397[52] = 0.0;
   out_1029252125242906397[53] = 0.0;
   out_1029252125242906397[54] = 0.0;
   out_1029252125242906397[55] = 0.0;
   out_1029252125242906397[56] = 0.0;
   out_1029252125242906397[57] = 1.0;
   out_1029252125242906397[58] = 0.0;
   out_1029252125242906397[59] = 0.0;
   out_1029252125242906397[60] = 0.0;
   out_1029252125242906397[61] = 0.0;
   out_1029252125242906397[62] = 0.0;
   out_1029252125242906397[63] = 0.0;
   out_1029252125242906397[64] = 0.0;
   out_1029252125242906397[65] = 0.0;
   out_1029252125242906397[66] = 0.0;
   out_1029252125242906397[67] = 0.0;
   out_1029252125242906397[68] = 0.0;
   out_1029252125242906397[69] = 0.0;
   out_1029252125242906397[70] = 0.0;
   out_1029252125242906397[71] = 0.0;
   out_1029252125242906397[72] = 0.0;
   out_1029252125242906397[73] = 0.0;
   out_1029252125242906397[74] = 0.0;
   out_1029252125242906397[75] = 0.0;
   out_1029252125242906397[76] = 1.0;
   out_1029252125242906397[77] = 0.0;
   out_1029252125242906397[78] = 0.0;
   out_1029252125242906397[79] = 0.0;
   out_1029252125242906397[80] = 0.0;
   out_1029252125242906397[81] = 0.0;
   out_1029252125242906397[82] = 0.0;
   out_1029252125242906397[83] = 0.0;
   out_1029252125242906397[84] = 0.0;
   out_1029252125242906397[85] = 0.0;
   out_1029252125242906397[86] = 0.0;
   out_1029252125242906397[87] = 0.0;
   out_1029252125242906397[88] = 0.0;
   out_1029252125242906397[89] = 0.0;
   out_1029252125242906397[90] = 0.0;
   out_1029252125242906397[91] = 0.0;
   out_1029252125242906397[92] = 0.0;
   out_1029252125242906397[93] = 0.0;
   out_1029252125242906397[94] = 0.0;
   out_1029252125242906397[95] = 1.0;
   out_1029252125242906397[96] = 0.0;
   out_1029252125242906397[97] = 0.0;
   out_1029252125242906397[98] = 0.0;
   out_1029252125242906397[99] = 0.0;
   out_1029252125242906397[100] = 0.0;
   out_1029252125242906397[101] = 0.0;
   out_1029252125242906397[102] = 0.0;
   out_1029252125242906397[103] = 0.0;
   out_1029252125242906397[104] = 0.0;
   out_1029252125242906397[105] = 0.0;
   out_1029252125242906397[106] = 0.0;
   out_1029252125242906397[107] = 0.0;
   out_1029252125242906397[108] = 0.0;
   out_1029252125242906397[109] = 0.0;
   out_1029252125242906397[110] = 0.0;
   out_1029252125242906397[111] = 0.0;
   out_1029252125242906397[112] = 0.0;
   out_1029252125242906397[113] = 0.0;
   out_1029252125242906397[114] = 1.0;
   out_1029252125242906397[115] = 0.0;
   out_1029252125242906397[116] = 0.0;
   out_1029252125242906397[117] = 0.0;
   out_1029252125242906397[118] = 0.0;
   out_1029252125242906397[119] = 0.0;
   out_1029252125242906397[120] = 0.0;
   out_1029252125242906397[121] = 0.0;
   out_1029252125242906397[122] = 0.0;
   out_1029252125242906397[123] = 0.0;
   out_1029252125242906397[124] = 0.0;
   out_1029252125242906397[125] = 0.0;
   out_1029252125242906397[126] = 0.0;
   out_1029252125242906397[127] = 0.0;
   out_1029252125242906397[128] = 0.0;
   out_1029252125242906397[129] = 0.0;
   out_1029252125242906397[130] = 0.0;
   out_1029252125242906397[131] = 0.0;
   out_1029252125242906397[132] = 0.0;
   out_1029252125242906397[133] = 1.0;
   out_1029252125242906397[134] = 0.0;
   out_1029252125242906397[135] = 0.0;
   out_1029252125242906397[136] = 0.0;
   out_1029252125242906397[137] = 0.0;
   out_1029252125242906397[138] = 0.0;
   out_1029252125242906397[139] = 0.0;
   out_1029252125242906397[140] = 0.0;
   out_1029252125242906397[141] = 0.0;
   out_1029252125242906397[142] = 0.0;
   out_1029252125242906397[143] = 0.0;
   out_1029252125242906397[144] = 0.0;
   out_1029252125242906397[145] = 0.0;
   out_1029252125242906397[146] = 0.0;
   out_1029252125242906397[147] = 0.0;
   out_1029252125242906397[148] = 0.0;
   out_1029252125242906397[149] = 0.0;
   out_1029252125242906397[150] = 0.0;
   out_1029252125242906397[151] = 0.0;
   out_1029252125242906397[152] = 1.0;
   out_1029252125242906397[153] = 0.0;
   out_1029252125242906397[154] = 0.0;
   out_1029252125242906397[155] = 0.0;
   out_1029252125242906397[156] = 0.0;
   out_1029252125242906397[157] = 0.0;
   out_1029252125242906397[158] = 0.0;
   out_1029252125242906397[159] = 0.0;
   out_1029252125242906397[160] = 0.0;
   out_1029252125242906397[161] = 0.0;
   out_1029252125242906397[162] = 0.0;
   out_1029252125242906397[163] = 0.0;
   out_1029252125242906397[164] = 0.0;
   out_1029252125242906397[165] = 0.0;
   out_1029252125242906397[166] = 0.0;
   out_1029252125242906397[167] = 0.0;
   out_1029252125242906397[168] = 0.0;
   out_1029252125242906397[169] = 0.0;
   out_1029252125242906397[170] = 0.0;
   out_1029252125242906397[171] = 1.0;
   out_1029252125242906397[172] = 0.0;
   out_1029252125242906397[173] = 0.0;
   out_1029252125242906397[174] = 0.0;
   out_1029252125242906397[175] = 0.0;
   out_1029252125242906397[176] = 0.0;
   out_1029252125242906397[177] = 0.0;
   out_1029252125242906397[178] = 0.0;
   out_1029252125242906397[179] = 0.0;
   out_1029252125242906397[180] = 0.0;
   out_1029252125242906397[181] = 0.0;
   out_1029252125242906397[182] = 0.0;
   out_1029252125242906397[183] = 0.0;
   out_1029252125242906397[184] = 0.0;
   out_1029252125242906397[185] = 0.0;
   out_1029252125242906397[186] = 0.0;
   out_1029252125242906397[187] = 0.0;
   out_1029252125242906397[188] = 0.0;
   out_1029252125242906397[189] = 0.0;
   out_1029252125242906397[190] = 1.0;
   out_1029252125242906397[191] = 0.0;
   out_1029252125242906397[192] = 0.0;
   out_1029252125242906397[193] = 0.0;
   out_1029252125242906397[194] = 0.0;
   out_1029252125242906397[195] = 0.0;
   out_1029252125242906397[196] = 0.0;
   out_1029252125242906397[197] = 0.0;
   out_1029252125242906397[198] = 0.0;
   out_1029252125242906397[199] = 0.0;
   out_1029252125242906397[200] = 0.0;
   out_1029252125242906397[201] = 0.0;
   out_1029252125242906397[202] = 0.0;
   out_1029252125242906397[203] = 0.0;
   out_1029252125242906397[204] = 0.0;
   out_1029252125242906397[205] = 0.0;
   out_1029252125242906397[206] = 0.0;
   out_1029252125242906397[207] = 0.0;
   out_1029252125242906397[208] = 0.0;
   out_1029252125242906397[209] = 1.0;
   out_1029252125242906397[210] = 0.0;
   out_1029252125242906397[211] = 0.0;
   out_1029252125242906397[212] = 0.0;
   out_1029252125242906397[213] = 0.0;
   out_1029252125242906397[214] = 0.0;
   out_1029252125242906397[215] = 0.0;
   out_1029252125242906397[216] = 0.0;
   out_1029252125242906397[217] = 0.0;
   out_1029252125242906397[218] = 0.0;
   out_1029252125242906397[219] = 0.0;
   out_1029252125242906397[220] = 0.0;
   out_1029252125242906397[221] = 0.0;
   out_1029252125242906397[222] = 0.0;
   out_1029252125242906397[223] = 0.0;
   out_1029252125242906397[224] = 0.0;
   out_1029252125242906397[225] = 0.0;
   out_1029252125242906397[226] = 0.0;
   out_1029252125242906397[227] = 0.0;
   out_1029252125242906397[228] = 1.0;
   out_1029252125242906397[229] = 0.0;
   out_1029252125242906397[230] = 0.0;
   out_1029252125242906397[231] = 0.0;
   out_1029252125242906397[232] = 0.0;
   out_1029252125242906397[233] = 0.0;
   out_1029252125242906397[234] = 0.0;
   out_1029252125242906397[235] = 0.0;
   out_1029252125242906397[236] = 0.0;
   out_1029252125242906397[237] = 0.0;
   out_1029252125242906397[238] = 0.0;
   out_1029252125242906397[239] = 0.0;
   out_1029252125242906397[240] = 0.0;
   out_1029252125242906397[241] = 0.0;
   out_1029252125242906397[242] = 0.0;
   out_1029252125242906397[243] = 0.0;
   out_1029252125242906397[244] = 0.0;
   out_1029252125242906397[245] = 0.0;
   out_1029252125242906397[246] = 0.0;
   out_1029252125242906397[247] = 1.0;
   out_1029252125242906397[248] = 0.0;
   out_1029252125242906397[249] = 0.0;
   out_1029252125242906397[250] = 0.0;
   out_1029252125242906397[251] = 0.0;
   out_1029252125242906397[252] = 0.0;
   out_1029252125242906397[253] = 0.0;
   out_1029252125242906397[254] = 0.0;
   out_1029252125242906397[255] = 0.0;
   out_1029252125242906397[256] = 0.0;
   out_1029252125242906397[257] = 0.0;
   out_1029252125242906397[258] = 0.0;
   out_1029252125242906397[259] = 0.0;
   out_1029252125242906397[260] = 0.0;
   out_1029252125242906397[261] = 0.0;
   out_1029252125242906397[262] = 0.0;
   out_1029252125242906397[263] = 0.0;
   out_1029252125242906397[264] = 0.0;
   out_1029252125242906397[265] = 0.0;
   out_1029252125242906397[266] = 1.0;
   out_1029252125242906397[267] = 0.0;
   out_1029252125242906397[268] = 0.0;
   out_1029252125242906397[269] = 0.0;
   out_1029252125242906397[270] = 0.0;
   out_1029252125242906397[271] = 0.0;
   out_1029252125242906397[272] = 0.0;
   out_1029252125242906397[273] = 0.0;
   out_1029252125242906397[274] = 0.0;
   out_1029252125242906397[275] = 0.0;
   out_1029252125242906397[276] = 0.0;
   out_1029252125242906397[277] = 0.0;
   out_1029252125242906397[278] = 0.0;
   out_1029252125242906397[279] = 0.0;
   out_1029252125242906397[280] = 0.0;
   out_1029252125242906397[281] = 0.0;
   out_1029252125242906397[282] = 0.0;
   out_1029252125242906397[283] = 0.0;
   out_1029252125242906397[284] = 0.0;
   out_1029252125242906397[285] = 1.0;
   out_1029252125242906397[286] = 0.0;
   out_1029252125242906397[287] = 0.0;
   out_1029252125242906397[288] = 0.0;
   out_1029252125242906397[289] = 0.0;
   out_1029252125242906397[290] = 0.0;
   out_1029252125242906397[291] = 0.0;
   out_1029252125242906397[292] = 0.0;
   out_1029252125242906397[293] = 0.0;
   out_1029252125242906397[294] = 0.0;
   out_1029252125242906397[295] = 0.0;
   out_1029252125242906397[296] = 0.0;
   out_1029252125242906397[297] = 0.0;
   out_1029252125242906397[298] = 0.0;
   out_1029252125242906397[299] = 0.0;
   out_1029252125242906397[300] = 0.0;
   out_1029252125242906397[301] = 0.0;
   out_1029252125242906397[302] = 0.0;
   out_1029252125242906397[303] = 0.0;
   out_1029252125242906397[304] = 1.0;
   out_1029252125242906397[305] = 0.0;
   out_1029252125242906397[306] = 0.0;
   out_1029252125242906397[307] = 0.0;
   out_1029252125242906397[308] = 0.0;
   out_1029252125242906397[309] = 0.0;
   out_1029252125242906397[310] = 0.0;
   out_1029252125242906397[311] = 0.0;
   out_1029252125242906397[312] = 0.0;
   out_1029252125242906397[313] = 0.0;
   out_1029252125242906397[314] = 0.0;
   out_1029252125242906397[315] = 0.0;
   out_1029252125242906397[316] = 0.0;
   out_1029252125242906397[317] = 0.0;
   out_1029252125242906397[318] = 0.0;
   out_1029252125242906397[319] = 0.0;
   out_1029252125242906397[320] = 0.0;
   out_1029252125242906397[321] = 0.0;
   out_1029252125242906397[322] = 0.0;
   out_1029252125242906397[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_3339207712731055814) {
   out_3339207712731055814[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_3339207712731055814[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_3339207712731055814[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_3339207712731055814[3] = dt*state[12] + state[3];
   out_3339207712731055814[4] = dt*state[13] + state[4];
   out_3339207712731055814[5] = dt*state[14] + state[5];
   out_3339207712731055814[6] = state[6];
   out_3339207712731055814[7] = state[7];
   out_3339207712731055814[8] = state[8];
   out_3339207712731055814[9] = state[9];
   out_3339207712731055814[10] = state[10];
   out_3339207712731055814[11] = state[11];
   out_3339207712731055814[12] = state[12];
   out_3339207712731055814[13] = state[13];
   out_3339207712731055814[14] = state[14];
   out_3339207712731055814[15] = state[15];
   out_3339207712731055814[16] = state[16];
   out_3339207712731055814[17] = state[17];
}
void F_fun(double *state, double dt, double *out_2593955420944042720) {
   out_2593955420944042720[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_2593955420944042720[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_2593955420944042720[2] = 0;
   out_2593955420944042720[3] = 0;
   out_2593955420944042720[4] = 0;
   out_2593955420944042720[5] = 0;
   out_2593955420944042720[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_2593955420944042720[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_2593955420944042720[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_2593955420944042720[9] = 0;
   out_2593955420944042720[10] = 0;
   out_2593955420944042720[11] = 0;
   out_2593955420944042720[12] = 0;
   out_2593955420944042720[13] = 0;
   out_2593955420944042720[14] = 0;
   out_2593955420944042720[15] = 0;
   out_2593955420944042720[16] = 0;
   out_2593955420944042720[17] = 0;
   out_2593955420944042720[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_2593955420944042720[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_2593955420944042720[20] = 0;
   out_2593955420944042720[21] = 0;
   out_2593955420944042720[22] = 0;
   out_2593955420944042720[23] = 0;
   out_2593955420944042720[24] = 0;
   out_2593955420944042720[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_2593955420944042720[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_2593955420944042720[27] = 0;
   out_2593955420944042720[28] = 0;
   out_2593955420944042720[29] = 0;
   out_2593955420944042720[30] = 0;
   out_2593955420944042720[31] = 0;
   out_2593955420944042720[32] = 0;
   out_2593955420944042720[33] = 0;
   out_2593955420944042720[34] = 0;
   out_2593955420944042720[35] = 0;
   out_2593955420944042720[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_2593955420944042720[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_2593955420944042720[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_2593955420944042720[39] = 0;
   out_2593955420944042720[40] = 0;
   out_2593955420944042720[41] = 0;
   out_2593955420944042720[42] = 0;
   out_2593955420944042720[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_2593955420944042720[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_2593955420944042720[45] = 0;
   out_2593955420944042720[46] = 0;
   out_2593955420944042720[47] = 0;
   out_2593955420944042720[48] = 0;
   out_2593955420944042720[49] = 0;
   out_2593955420944042720[50] = 0;
   out_2593955420944042720[51] = 0;
   out_2593955420944042720[52] = 0;
   out_2593955420944042720[53] = 0;
   out_2593955420944042720[54] = 0;
   out_2593955420944042720[55] = 0;
   out_2593955420944042720[56] = 0;
   out_2593955420944042720[57] = 1;
   out_2593955420944042720[58] = 0;
   out_2593955420944042720[59] = 0;
   out_2593955420944042720[60] = 0;
   out_2593955420944042720[61] = 0;
   out_2593955420944042720[62] = 0;
   out_2593955420944042720[63] = 0;
   out_2593955420944042720[64] = 0;
   out_2593955420944042720[65] = 0;
   out_2593955420944042720[66] = dt;
   out_2593955420944042720[67] = 0;
   out_2593955420944042720[68] = 0;
   out_2593955420944042720[69] = 0;
   out_2593955420944042720[70] = 0;
   out_2593955420944042720[71] = 0;
   out_2593955420944042720[72] = 0;
   out_2593955420944042720[73] = 0;
   out_2593955420944042720[74] = 0;
   out_2593955420944042720[75] = 0;
   out_2593955420944042720[76] = 1;
   out_2593955420944042720[77] = 0;
   out_2593955420944042720[78] = 0;
   out_2593955420944042720[79] = 0;
   out_2593955420944042720[80] = 0;
   out_2593955420944042720[81] = 0;
   out_2593955420944042720[82] = 0;
   out_2593955420944042720[83] = 0;
   out_2593955420944042720[84] = 0;
   out_2593955420944042720[85] = dt;
   out_2593955420944042720[86] = 0;
   out_2593955420944042720[87] = 0;
   out_2593955420944042720[88] = 0;
   out_2593955420944042720[89] = 0;
   out_2593955420944042720[90] = 0;
   out_2593955420944042720[91] = 0;
   out_2593955420944042720[92] = 0;
   out_2593955420944042720[93] = 0;
   out_2593955420944042720[94] = 0;
   out_2593955420944042720[95] = 1;
   out_2593955420944042720[96] = 0;
   out_2593955420944042720[97] = 0;
   out_2593955420944042720[98] = 0;
   out_2593955420944042720[99] = 0;
   out_2593955420944042720[100] = 0;
   out_2593955420944042720[101] = 0;
   out_2593955420944042720[102] = 0;
   out_2593955420944042720[103] = 0;
   out_2593955420944042720[104] = dt;
   out_2593955420944042720[105] = 0;
   out_2593955420944042720[106] = 0;
   out_2593955420944042720[107] = 0;
   out_2593955420944042720[108] = 0;
   out_2593955420944042720[109] = 0;
   out_2593955420944042720[110] = 0;
   out_2593955420944042720[111] = 0;
   out_2593955420944042720[112] = 0;
   out_2593955420944042720[113] = 0;
   out_2593955420944042720[114] = 1;
   out_2593955420944042720[115] = 0;
   out_2593955420944042720[116] = 0;
   out_2593955420944042720[117] = 0;
   out_2593955420944042720[118] = 0;
   out_2593955420944042720[119] = 0;
   out_2593955420944042720[120] = 0;
   out_2593955420944042720[121] = 0;
   out_2593955420944042720[122] = 0;
   out_2593955420944042720[123] = 0;
   out_2593955420944042720[124] = 0;
   out_2593955420944042720[125] = 0;
   out_2593955420944042720[126] = 0;
   out_2593955420944042720[127] = 0;
   out_2593955420944042720[128] = 0;
   out_2593955420944042720[129] = 0;
   out_2593955420944042720[130] = 0;
   out_2593955420944042720[131] = 0;
   out_2593955420944042720[132] = 0;
   out_2593955420944042720[133] = 1;
   out_2593955420944042720[134] = 0;
   out_2593955420944042720[135] = 0;
   out_2593955420944042720[136] = 0;
   out_2593955420944042720[137] = 0;
   out_2593955420944042720[138] = 0;
   out_2593955420944042720[139] = 0;
   out_2593955420944042720[140] = 0;
   out_2593955420944042720[141] = 0;
   out_2593955420944042720[142] = 0;
   out_2593955420944042720[143] = 0;
   out_2593955420944042720[144] = 0;
   out_2593955420944042720[145] = 0;
   out_2593955420944042720[146] = 0;
   out_2593955420944042720[147] = 0;
   out_2593955420944042720[148] = 0;
   out_2593955420944042720[149] = 0;
   out_2593955420944042720[150] = 0;
   out_2593955420944042720[151] = 0;
   out_2593955420944042720[152] = 1;
   out_2593955420944042720[153] = 0;
   out_2593955420944042720[154] = 0;
   out_2593955420944042720[155] = 0;
   out_2593955420944042720[156] = 0;
   out_2593955420944042720[157] = 0;
   out_2593955420944042720[158] = 0;
   out_2593955420944042720[159] = 0;
   out_2593955420944042720[160] = 0;
   out_2593955420944042720[161] = 0;
   out_2593955420944042720[162] = 0;
   out_2593955420944042720[163] = 0;
   out_2593955420944042720[164] = 0;
   out_2593955420944042720[165] = 0;
   out_2593955420944042720[166] = 0;
   out_2593955420944042720[167] = 0;
   out_2593955420944042720[168] = 0;
   out_2593955420944042720[169] = 0;
   out_2593955420944042720[170] = 0;
   out_2593955420944042720[171] = 1;
   out_2593955420944042720[172] = 0;
   out_2593955420944042720[173] = 0;
   out_2593955420944042720[174] = 0;
   out_2593955420944042720[175] = 0;
   out_2593955420944042720[176] = 0;
   out_2593955420944042720[177] = 0;
   out_2593955420944042720[178] = 0;
   out_2593955420944042720[179] = 0;
   out_2593955420944042720[180] = 0;
   out_2593955420944042720[181] = 0;
   out_2593955420944042720[182] = 0;
   out_2593955420944042720[183] = 0;
   out_2593955420944042720[184] = 0;
   out_2593955420944042720[185] = 0;
   out_2593955420944042720[186] = 0;
   out_2593955420944042720[187] = 0;
   out_2593955420944042720[188] = 0;
   out_2593955420944042720[189] = 0;
   out_2593955420944042720[190] = 1;
   out_2593955420944042720[191] = 0;
   out_2593955420944042720[192] = 0;
   out_2593955420944042720[193] = 0;
   out_2593955420944042720[194] = 0;
   out_2593955420944042720[195] = 0;
   out_2593955420944042720[196] = 0;
   out_2593955420944042720[197] = 0;
   out_2593955420944042720[198] = 0;
   out_2593955420944042720[199] = 0;
   out_2593955420944042720[200] = 0;
   out_2593955420944042720[201] = 0;
   out_2593955420944042720[202] = 0;
   out_2593955420944042720[203] = 0;
   out_2593955420944042720[204] = 0;
   out_2593955420944042720[205] = 0;
   out_2593955420944042720[206] = 0;
   out_2593955420944042720[207] = 0;
   out_2593955420944042720[208] = 0;
   out_2593955420944042720[209] = 1;
   out_2593955420944042720[210] = 0;
   out_2593955420944042720[211] = 0;
   out_2593955420944042720[212] = 0;
   out_2593955420944042720[213] = 0;
   out_2593955420944042720[214] = 0;
   out_2593955420944042720[215] = 0;
   out_2593955420944042720[216] = 0;
   out_2593955420944042720[217] = 0;
   out_2593955420944042720[218] = 0;
   out_2593955420944042720[219] = 0;
   out_2593955420944042720[220] = 0;
   out_2593955420944042720[221] = 0;
   out_2593955420944042720[222] = 0;
   out_2593955420944042720[223] = 0;
   out_2593955420944042720[224] = 0;
   out_2593955420944042720[225] = 0;
   out_2593955420944042720[226] = 0;
   out_2593955420944042720[227] = 0;
   out_2593955420944042720[228] = 1;
   out_2593955420944042720[229] = 0;
   out_2593955420944042720[230] = 0;
   out_2593955420944042720[231] = 0;
   out_2593955420944042720[232] = 0;
   out_2593955420944042720[233] = 0;
   out_2593955420944042720[234] = 0;
   out_2593955420944042720[235] = 0;
   out_2593955420944042720[236] = 0;
   out_2593955420944042720[237] = 0;
   out_2593955420944042720[238] = 0;
   out_2593955420944042720[239] = 0;
   out_2593955420944042720[240] = 0;
   out_2593955420944042720[241] = 0;
   out_2593955420944042720[242] = 0;
   out_2593955420944042720[243] = 0;
   out_2593955420944042720[244] = 0;
   out_2593955420944042720[245] = 0;
   out_2593955420944042720[246] = 0;
   out_2593955420944042720[247] = 1;
   out_2593955420944042720[248] = 0;
   out_2593955420944042720[249] = 0;
   out_2593955420944042720[250] = 0;
   out_2593955420944042720[251] = 0;
   out_2593955420944042720[252] = 0;
   out_2593955420944042720[253] = 0;
   out_2593955420944042720[254] = 0;
   out_2593955420944042720[255] = 0;
   out_2593955420944042720[256] = 0;
   out_2593955420944042720[257] = 0;
   out_2593955420944042720[258] = 0;
   out_2593955420944042720[259] = 0;
   out_2593955420944042720[260] = 0;
   out_2593955420944042720[261] = 0;
   out_2593955420944042720[262] = 0;
   out_2593955420944042720[263] = 0;
   out_2593955420944042720[264] = 0;
   out_2593955420944042720[265] = 0;
   out_2593955420944042720[266] = 1;
   out_2593955420944042720[267] = 0;
   out_2593955420944042720[268] = 0;
   out_2593955420944042720[269] = 0;
   out_2593955420944042720[270] = 0;
   out_2593955420944042720[271] = 0;
   out_2593955420944042720[272] = 0;
   out_2593955420944042720[273] = 0;
   out_2593955420944042720[274] = 0;
   out_2593955420944042720[275] = 0;
   out_2593955420944042720[276] = 0;
   out_2593955420944042720[277] = 0;
   out_2593955420944042720[278] = 0;
   out_2593955420944042720[279] = 0;
   out_2593955420944042720[280] = 0;
   out_2593955420944042720[281] = 0;
   out_2593955420944042720[282] = 0;
   out_2593955420944042720[283] = 0;
   out_2593955420944042720[284] = 0;
   out_2593955420944042720[285] = 1;
   out_2593955420944042720[286] = 0;
   out_2593955420944042720[287] = 0;
   out_2593955420944042720[288] = 0;
   out_2593955420944042720[289] = 0;
   out_2593955420944042720[290] = 0;
   out_2593955420944042720[291] = 0;
   out_2593955420944042720[292] = 0;
   out_2593955420944042720[293] = 0;
   out_2593955420944042720[294] = 0;
   out_2593955420944042720[295] = 0;
   out_2593955420944042720[296] = 0;
   out_2593955420944042720[297] = 0;
   out_2593955420944042720[298] = 0;
   out_2593955420944042720[299] = 0;
   out_2593955420944042720[300] = 0;
   out_2593955420944042720[301] = 0;
   out_2593955420944042720[302] = 0;
   out_2593955420944042720[303] = 0;
   out_2593955420944042720[304] = 1;
   out_2593955420944042720[305] = 0;
   out_2593955420944042720[306] = 0;
   out_2593955420944042720[307] = 0;
   out_2593955420944042720[308] = 0;
   out_2593955420944042720[309] = 0;
   out_2593955420944042720[310] = 0;
   out_2593955420944042720[311] = 0;
   out_2593955420944042720[312] = 0;
   out_2593955420944042720[313] = 0;
   out_2593955420944042720[314] = 0;
   out_2593955420944042720[315] = 0;
   out_2593955420944042720[316] = 0;
   out_2593955420944042720[317] = 0;
   out_2593955420944042720[318] = 0;
   out_2593955420944042720[319] = 0;
   out_2593955420944042720[320] = 0;
   out_2593955420944042720[321] = 0;
   out_2593955420944042720[322] = 0;
   out_2593955420944042720[323] = 1;
}
void h_4(double *state, double *unused, double *out_3758062837306614241) {
   out_3758062837306614241[0] = state[6] + state[9];
   out_3758062837306614241[1] = state[7] + state[10];
   out_3758062837306614241[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_4801059335086813969) {
   out_4801059335086813969[0] = 0;
   out_4801059335086813969[1] = 0;
   out_4801059335086813969[2] = 0;
   out_4801059335086813969[3] = 0;
   out_4801059335086813969[4] = 0;
   out_4801059335086813969[5] = 0;
   out_4801059335086813969[6] = 1;
   out_4801059335086813969[7] = 0;
   out_4801059335086813969[8] = 0;
   out_4801059335086813969[9] = 1;
   out_4801059335086813969[10] = 0;
   out_4801059335086813969[11] = 0;
   out_4801059335086813969[12] = 0;
   out_4801059335086813969[13] = 0;
   out_4801059335086813969[14] = 0;
   out_4801059335086813969[15] = 0;
   out_4801059335086813969[16] = 0;
   out_4801059335086813969[17] = 0;
   out_4801059335086813969[18] = 0;
   out_4801059335086813969[19] = 0;
   out_4801059335086813969[20] = 0;
   out_4801059335086813969[21] = 0;
   out_4801059335086813969[22] = 0;
   out_4801059335086813969[23] = 0;
   out_4801059335086813969[24] = 0;
   out_4801059335086813969[25] = 1;
   out_4801059335086813969[26] = 0;
   out_4801059335086813969[27] = 0;
   out_4801059335086813969[28] = 1;
   out_4801059335086813969[29] = 0;
   out_4801059335086813969[30] = 0;
   out_4801059335086813969[31] = 0;
   out_4801059335086813969[32] = 0;
   out_4801059335086813969[33] = 0;
   out_4801059335086813969[34] = 0;
   out_4801059335086813969[35] = 0;
   out_4801059335086813969[36] = 0;
   out_4801059335086813969[37] = 0;
   out_4801059335086813969[38] = 0;
   out_4801059335086813969[39] = 0;
   out_4801059335086813969[40] = 0;
   out_4801059335086813969[41] = 0;
   out_4801059335086813969[42] = 0;
   out_4801059335086813969[43] = 0;
   out_4801059335086813969[44] = 1;
   out_4801059335086813969[45] = 0;
   out_4801059335086813969[46] = 0;
   out_4801059335086813969[47] = 1;
   out_4801059335086813969[48] = 0;
   out_4801059335086813969[49] = 0;
   out_4801059335086813969[50] = 0;
   out_4801059335086813969[51] = 0;
   out_4801059335086813969[52] = 0;
   out_4801059335086813969[53] = 0;
}
void h_10(double *state, double *unused, double *out_8355139923263037866) {
   out_8355139923263037866[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_8355139923263037866[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_8355139923263037866[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_846215603175955067) {
   out_846215603175955067[0] = 0;
   out_846215603175955067[1] = 9.8100000000000005*cos(state[1]);
   out_846215603175955067[2] = 0;
   out_846215603175955067[3] = 0;
   out_846215603175955067[4] = -state[8];
   out_846215603175955067[5] = state[7];
   out_846215603175955067[6] = 0;
   out_846215603175955067[7] = state[5];
   out_846215603175955067[8] = -state[4];
   out_846215603175955067[9] = 0;
   out_846215603175955067[10] = 0;
   out_846215603175955067[11] = 0;
   out_846215603175955067[12] = 1;
   out_846215603175955067[13] = 0;
   out_846215603175955067[14] = 0;
   out_846215603175955067[15] = 1;
   out_846215603175955067[16] = 0;
   out_846215603175955067[17] = 0;
   out_846215603175955067[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_846215603175955067[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_846215603175955067[20] = 0;
   out_846215603175955067[21] = state[8];
   out_846215603175955067[22] = 0;
   out_846215603175955067[23] = -state[6];
   out_846215603175955067[24] = -state[5];
   out_846215603175955067[25] = 0;
   out_846215603175955067[26] = state[3];
   out_846215603175955067[27] = 0;
   out_846215603175955067[28] = 0;
   out_846215603175955067[29] = 0;
   out_846215603175955067[30] = 0;
   out_846215603175955067[31] = 1;
   out_846215603175955067[32] = 0;
   out_846215603175955067[33] = 0;
   out_846215603175955067[34] = 1;
   out_846215603175955067[35] = 0;
   out_846215603175955067[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_846215603175955067[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_846215603175955067[38] = 0;
   out_846215603175955067[39] = -state[7];
   out_846215603175955067[40] = state[6];
   out_846215603175955067[41] = 0;
   out_846215603175955067[42] = state[4];
   out_846215603175955067[43] = -state[3];
   out_846215603175955067[44] = 0;
   out_846215603175955067[45] = 0;
   out_846215603175955067[46] = 0;
   out_846215603175955067[47] = 0;
   out_846215603175955067[48] = 0;
   out_846215603175955067[49] = 0;
   out_846215603175955067[50] = 1;
   out_846215603175955067[51] = 0;
   out_846215603175955067[52] = 0;
   out_846215603175955067[53] = 1;
}
void h_13(double *state, double *unused, double *out_899333316315743924) {
   out_899333316315743924[0] = state[3];
   out_899333316315743924[1] = state[4];
   out_899333316315743924[2] = state[5];
}
void H_13(double *state, double *unused, double *out_8013333160419146770) {
   out_8013333160419146770[0] = 0;
   out_8013333160419146770[1] = 0;
   out_8013333160419146770[2] = 0;
   out_8013333160419146770[3] = 1;
   out_8013333160419146770[4] = 0;
   out_8013333160419146770[5] = 0;
   out_8013333160419146770[6] = 0;
   out_8013333160419146770[7] = 0;
   out_8013333160419146770[8] = 0;
   out_8013333160419146770[9] = 0;
   out_8013333160419146770[10] = 0;
   out_8013333160419146770[11] = 0;
   out_8013333160419146770[12] = 0;
   out_8013333160419146770[13] = 0;
   out_8013333160419146770[14] = 0;
   out_8013333160419146770[15] = 0;
   out_8013333160419146770[16] = 0;
   out_8013333160419146770[17] = 0;
   out_8013333160419146770[18] = 0;
   out_8013333160419146770[19] = 0;
   out_8013333160419146770[20] = 0;
   out_8013333160419146770[21] = 0;
   out_8013333160419146770[22] = 1;
   out_8013333160419146770[23] = 0;
   out_8013333160419146770[24] = 0;
   out_8013333160419146770[25] = 0;
   out_8013333160419146770[26] = 0;
   out_8013333160419146770[27] = 0;
   out_8013333160419146770[28] = 0;
   out_8013333160419146770[29] = 0;
   out_8013333160419146770[30] = 0;
   out_8013333160419146770[31] = 0;
   out_8013333160419146770[32] = 0;
   out_8013333160419146770[33] = 0;
   out_8013333160419146770[34] = 0;
   out_8013333160419146770[35] = 0;
   out_8013333160419146770[36] = 0;
   out_8013333160419146770[37] = 0;
   out_8013333160419146770[38] = 0;
   out_8013333160419146770[39] = 0;
   out_8013333160419146770[40] = 0;
   out_8013333160419146770[41] = 1;
   out_8013333160419146770[42] = 0;
   out_8013333160419146770[43] = 0;
   out_8013333160419146770[44] = 0;
   out_8013333160419146770[45] = 0;
   out_8013333160419146770[46] = 0;
   out_8013333160419146770[47] = 0;
   out_8013333160419146770[48] = 0;
   out_8013333160419146770[49] = 0;
   out_8013333160419146770[50] = 0;
   out_8013333160419146770[51] = 0;
   out_8013333160419146770[52] = 0;
   out_8013333160419146770[53] = 0;
}
void h_14(double *state, double *unused, double *out_5828541409455051065) {
   out_5828541409455051065[0] = state[6];
   out_5828541409455051065[1] = state[7];
   out_5828541409455051065[2] = state[8];
}
void H_14(double *state, double *unused, double *out_1718270902791441673) {
   out_1718270902791441673[0] = 0;
   out_1718270902791441673[1] = 0;
   out_1718270902791441673[2] = 0;
   out_1718270902791441673[3] = 0;
   out_1718270902791441673[4] = 0;
   out_1718270902791441673[5] = 0;
   out_1718270902791441673[6] = 1;
   out_1718270902791441673[7] = 0;
   out_1718270902791441673[8] = 0;
   out_1718270902791441673[9] = 0;
   out_1718270902791441673[10] = 0;
   out_1718270902791441673[11] = 0;
   out_1718270902791441673[12] = 0;
   out_1718270902791441673[13] = 0;
   out_1718270902791441673[14] = 0;
   out_1718270902791441673[15] = 0;
   out_1718270902791441673[16] = 0;
   out_1718270902791441673[17] = 0;
   out_1718270902791441673[18] = 0;
   out_1718270902791441673[19] = 0;
   out_1718270902791441673[20] = 0;
   out_1718270902791441673[21] = 0;
   out_1718270902791441673[22] = 0;
   out_1718270902791441673[23] = 0;
   out_1718270902791441673[24] = 0;
   out_1718270902791441673[25] = 1;
   out_1718270902791441673[26] = 0;
   out_1718270902791441673[27] = 0;
   out_1718270902791441673[28] = 0;
   out_1718270902791441673[29] = 0;
   out_1718270902791441673[30] = 0;
   out_1718270902791441673[31] = 0;
   out_1718270902791441673[32] = 0;
   out_1718270902791441673[33] = 0;
   out_1718270902791441673[34] = 0;
   out_1718270902791441673[35] = 0;
   out_1718270902791441673[36] = 0;
   out_1718270902791441673[37] = 0;
   out_1718270902791441673[38] = 0;
   out_1718270902791441673[39] = 0;
   out_1718270902791441673[40] = 0;
   out_1718270902791441673[41] = 0;
   out_1718270902791441673[42] = 0;
   out_1718270902791441673[43] = 0;
   out_1718270902791441673[44] = 1;
   out_1718270902791441673[45] = 0;
   out_1718270902791441673[46] = 0;
   out_1718270902791441673[47] = 0;
   out_1718270902791441673[48] = 0;
   out_1718270902791441673[49] = 0;
   out_1718270902791441673[50] = 0;
   out_1718270902791441673[51] = 0;
   out_1718270902791441673[52] = 0;
   out_1718270902791441673[53] = 0;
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
void pose_err_fun(double *nom_x, double *delta_x, double *out_329741770953807538) {
  err_fun(nom_x, delta_x, out_329741770953807538);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_2551190324675059143) {
  inv_err_fun(nom_x, true_x, out_2551190324675059143);
}
void pose_H_mod_fun(double *state, double *out_1029252125242906397) {
  H_mod_fun(state, out_1029252125242906397);
}
void pose_f_fun(double *state, double dt, double *out_3339207712731055814) {
  f_fun(state,  dt, out_3339207712731055814);
}
void pose_F_fun(double *state, double dt, double *out_2593955420944042720) {
  F_fun(state,  dt, out_2593955420944042720);
}
void pose_h_4(double *state, double *unused, double *out_3758062837306614241) {
  h_4(state, unused, out_3758062837306614241);
}
void pose_H_4(double *state, double *unused, double *out_4801059335086813969) {
  H_4(state, unused, out_4801059335086813969);
}
void pose_h_10(double *state, double *unused, double *out_8355139923263037866) {
  h_10(state, unused, out_8355139923263037866);
}
void pose_H_10(double *state, double *unused, double *out_846215603175955067) {
  H_10(state, unused, out_846215603175955067);
}
void pose_h_13(double *state, double *unused, double *out_899333316315743924) {
  h_13(state, unused, out_899333316315743924);
}
void pose_H_13(double *state, double *unused, double *out_8013333160419146770) {
  H_13(state, unused, out_8013333160419146770);
}
void pose_h_14(double *state, double *unused, double *out_5828541409455051065) {
  h_14(state, unused, out_5828541409455051065);
}
void pose_H_14(double *state, double *unused, double *out_1718270902791441673) {
  H_14(state, unused, out_1718270902791441673);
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
