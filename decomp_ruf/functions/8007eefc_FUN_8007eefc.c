// ===== 8007eefc FUN_8007eefc =====

bool FUN_8007eefc(int *param_1)

{
  float *pfVar1;
  double dVar2;
  float local_18;
  int local_14;
  int local_10;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_18 = (float)param_1[100];
  local_14 = param_1[0x65];
  local_10 = param_1[0x66];
  FUN_802343a4(&local_18,pfVar1,&local_18);
  dVar2 = FUN_80234428(&local_18);
  return dVar2 <= (double)FLOAT_8057288c;
}
