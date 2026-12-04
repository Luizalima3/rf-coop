// ===== 801a3c1c FUN_801a3c1c =====

bool FUN_801a3c1c(int *param_1)

{
  float *pfVar1;
  bool bVar2;
  double dVar3;
  float local_18;
  float local_14;
  int local_10;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_18 = (float)param_1[100];
  local_14 = (float)param_1[0x65];
  local_10 = param_1[0x66];
  FUN_802343a4(&local_18,pfVar1,&local_18);
  local_14 = FLOAT_80575868;
  dVar3 = FUN_80234428(&local_18);
  bVar2 = FUN_801a3c94(dVar3,(int)param_1);
  return bVar2;
}
