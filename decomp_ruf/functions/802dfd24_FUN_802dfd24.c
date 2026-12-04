// ===== 802dfd24 FUN_802dfd24 =====

void FUN_802dfd24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  uVar4 = extraout_f1;
  FUN_8022c2b0();
  do {
    iVar3 = FUN_8022d77c(-0x7fab7f10);
    if (iVar3 != 0) {
      FUN_8022c2d8();
      bVar1 = true;
      goto LAB_802dfd94;
    }
    uVar4 = FUN_8022ffe4((int *)&DAT_80571d08);
  } while (*(char *)(iVar2 + 0x6f) == '\0');
  FUN_8022c2d8();
  bVar1 = false;
LAB_802dfd94:
  if (bVar1) {
    FUN_802df880(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,(int)uVar5,
                 param_11);
    FUN_8022c2b0();
    FUN_8022d648((int *)&DAT_805480f0);
    FUN_802300d0((int *)&DAT_80571d08);
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}
