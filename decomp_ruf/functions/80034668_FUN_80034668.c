// ===== 80034668 FUN_80034668 =====

void FUN_80034668(double param_1,float *param_2,ushort *param_3)

{
  int aiStack_38 [12];
  
  if (*(int *)(param_3 + 8) == 0) {
    *param_2 = *(float *)(param_3 + 4);
  }
  else {
    FUN_800343cc(param_1,param_3,aiStack_38);
    FUN_800344e4(param_2,(int)param_3,aiStack_38);
  }
  return;
}
