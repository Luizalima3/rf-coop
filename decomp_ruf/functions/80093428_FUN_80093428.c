// ===== 80093428 FUN_80093428 =====

bool FUN_80093428(double param_1,float *param_2,float *param_3)

{
  return param_3[2] <= (float)((double)param_2[5] + param_1) &&
         (param_3[1] <= param_2[4] &&
         (*param_3 <= (float)((double)param_2[3] + param_1) &&
         ((float)((double)param_2[2] - param_1) <= param_3[2] &&
         ((float)((double)*param_2 - param_1) <= *param_3 && param_2[1] <= param_3[1]))));
}
