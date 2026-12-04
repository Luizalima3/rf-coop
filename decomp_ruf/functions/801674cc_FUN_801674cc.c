// ===== 801674cc FUN_801674cc =====

void FUN_801674cc(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = DAT_803d27ac;
  uVar3 = DAT_803d27a8;
  uVar2 = DAT_803d27a4;
  uVar1 = DAT_803d27a0;
  if ((*(char *)(param_1 + 8) != '\0') && (*(int *)(param_1 + 0xc) != 0)) {
    DAT_803d27a0 = DAT_8033a7c8;
    DAT_803d27a4 = DAT_8033a7cc;
    DAT_803d27a8 = DAT_8033a7d0;
    DAT_803d27ac = DAT_8033a7d4;
    FUN_8004a4fc((float *)&DAT_803d27a0);
    FUN_800318a8(*(int *)(param_1 + 0xc),param_2);
    DAT_803d27a0 = uVar1;
    DAT_803d27a4 = uVar2;
    DAT_803d27a8 = uVar3;
    DAT_803d27ac = uVar4;
    FUN_8004a4fc((float *)&DAT_803d27a0);
  }
  return;
}
