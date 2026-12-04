// ===== 80034600 FUN_80034600 =====

void FUN_80034600(double param_1,float *param_2,ushort *param_3)

{
  int aiStack_38 [12];
  
  if (*(int *)(param_3 + 8) == 0) {
    *param_2 = *(float *)(param_3 + 4);
  }
  else {
    FUN_800342bc(param_1,param_3,aiStack_38);
    FUN_800344e4(param_2,(int)param_3,aiStack_38);
  }
  return;
}
