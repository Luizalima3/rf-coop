// ===== 80157f78 FUN_80157f78 =====

void FUN_80157f78(double param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_28 = (float)param_1;
  local_24 = (float)param_1;
  local_20 = (float)param_1;
  local_1c = (float)param_1;
  local_18 = (float)param_1;
  iVar2 = FUN_80321010(param_2);
  if (iVar2 != 0) {
    iVar2 = FUN_80321010(param_2);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    bVar1 = false;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      bVar1 = true;
    }
    if (bVar1) {
      iVar2 = FUN_80321010(param_2);
      FUN_80311200(iVar2,&LAB_800d83ac,&local_28,1);
      iVar2 = FUN_80321010(param_2);
      iVar2 = FUN_803111f8(iVar2);
      *(float *)(iVar2 + 0x9c) = local_20;
      *(float *)(iVar2 + 0xa0) = local_1c;
      *(float *)(iVar2 + 0xa4) = local_18;
      FUN_80313cec();
    }
  }
  return;
}
