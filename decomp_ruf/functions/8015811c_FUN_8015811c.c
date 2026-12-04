// ===== 8015811c FUN_8015811c =====

void FUN_8015811c(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  
  uVar1 = param_2[2];
  uVar2 = param_2[1];
  uVar3 = *param_2;
  iVar5 = FUN_80321010(param_1);
  if (iVar5 != 0) {
    iVar5 = FUN_80321010(param_1);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    bVar4 = false;
    if ((iVar5 == 1) || (iVar5 == 2)) {
      bVar4 = true;
    }
    if (bVar4) {
      iVar5 = FUN_80321010(param_1);
      iVar5 = FUN_803111f8(iVar5);
      *(undefined4 *)(iVar5 + 0x90) = uVar3;
      *(undefined4 *)(iVar5 + 0x94) = uVar2;
      *(undefined4 *)(iVar5 + 0x98) = uVar1;
      FUN_80313cec();
    }
  }
  return;
}
