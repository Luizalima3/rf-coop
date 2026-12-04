// ===== 801c39ac FUN_801c39ac =====

undefined4 FUN_801c39ac(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 < 1) {
    uVar2 = FUN_80040b64();
    if (uVar2 == (uVar2 / 5) * 5) {
      if (DAT_80571370 == '\0') {
        DAT_804dc480 = &DAT_803721d0;
        DAT_804dc484 = FUN_801c38ac(&DAT_804dc480);
        DAT_804dc480 = &DAT_80372f10;
        DAT_804dc49c = FLOAT_80575cfc;
        DAT_804dc498 = FLOAT_80575cfc;
        DAT_804dc494 = FLOAT_80575cfc;
        DAT_804dc4a8 = FLOAT_80575cfc;
        DAT_804dc4a4 = FLOAT_80575cfc;
        DAT_804dc4a0 = FLOAT_80575cfc;
        DAT_80571370 = '\x01';
      }
      FUN_801c3608(param_2 + 0xcfc,DAT_804dc484);
    }
    else {
      if (DAT_80571350 == '\0') {
        DAT_804db668 = &DAT_80371e70;
        DAT_804db66c = FUN_801c38ac(&DAT_804db668);
        DAT_804db668 = &DAT_80373130;
        DAT_80571350 = '\x01';
      }
      FUN_801c3608(param_2 + 0xcfc,DAT_804db66c);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
