// ===== 80158040 FUN_80158040 =====

void FUN_80158040(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_24 = param_2[1];
  local_28 = *param_2;
  local_18 = param_2[2];
  local_20 = local_28;
  local_1c = local_24;
  iVar2 = FUN_80321010(param_1);
  if (iVar2 != 0) {
    iVar2 = FUN_80321010(param_1);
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
      iVar2 = FUN_80321010(param_1);
      FUN_80311200(iVar2,&LAB_800d83ac,&local_28,1);
      iVar2 = FUN_80321010(param_1);
      iVar2 = FUN_803111f8(iVar2);
      *(undefined4 *)(iVar2 + 0x9c) = local_20;
      *(undefined4 *)(iVar2 + 0xa0) = local_1c;
      *(undefined4 *)(iVar2 + 0xa4) = local_18;
      FUN_80313cec();
    }
  }
  return;
}
