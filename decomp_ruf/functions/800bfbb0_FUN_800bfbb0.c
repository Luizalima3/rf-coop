// ===== 800bfbb0 FUN_800bfbb0 =====

void FUN_800bfbb0(int *param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  
  if (param_1[0x292] != 0) {
    iVar2 = *(int *)(param_1[0x292] + 0x74);
    bVar1 = false;
    if ((0x150 < iVar2) && (iVar2 < 0x161)) {
      bVar1 = true;
    }
    if (bVar1) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x7f,0,0);
    }
    else {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,0x20,0,0);
    }
    if (param_1[0x571] != -1) {
      FUN_801206f4(-0x7fb46180,param_1[0x571]);
    }
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    iVar2 = FUN_8010a794(-0x7fb46260,0x41d,pfVar3);
    param_1[0x571] = iVar2;
  }
  return;
}
