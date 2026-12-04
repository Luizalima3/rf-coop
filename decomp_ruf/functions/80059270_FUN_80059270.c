// ===== 80059270 FUN_80059270 =====

void FUN_80059270(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar3;
  uint uVar1;
  int iVar2;
  int *piVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  undefined8 extraout_f1;
  byte local_18;
  byte local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  if (DAT_80571114 != 0) {
    return;
  }
  bVar3 = FUN_802750cc();
  uVar1 = FUN_8003c20c();
  if (uVar1 == 0) {
    if (bVar3 == 0) {
      uVar5 = FUN_8003c33c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,1);
    }
    else {
      uVar5 = FUN_8003c33c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,1);
    }
    while (iVar2 = FUN_8003c568(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
          iVar2 != 0) {
      piVar4 = (int *)(uint)DAT_805723a8;
      uVar1 = (uint)DAT_805723a9;
      local_18 = DAT_805723a8;
      local_17 = DAT_805723a9;
      local_16 = DAT_805723aa;
      local_15 = DAT_805723ab;
      uVar5 = FUN_80051e9c((double)FLOAT_805723ac,&local_18);
      uVar5 = FUN_8003cdc0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
      uVar5 = FUN_8003ce24(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,uVar1,piVar4,in_r7,in_r8,in_r9
                           ,in_r10);
    }
  }
  FUN_8003c20c();
  DAT_80571124 = 0;
  FUN_80035b6c(0);
  uVar5 = FUN_80035ba0(0);
  uVar5 = FUN_8010b070(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9da0);
  if (bVar3 == 2) {
LAB_80059374:
    piVar4 = (int *)FUN_800545e4();
    FUN_80140c8c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,piVar4);
    FUN_80141170(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x12);
  }
  else {
    if (bVar3 < 2) {
      if (bVar3 == 0) goto LAB_80059374;
    }
    else if (4 < bVar3) goto LAB_80059374;
    piVar4 = (int *)FUN_800545e4();
    FUN_80140c8c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,piVar4);
    FUN_80141170(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x12);
  }
  uVar5 = thunk_FUN_802115a0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar5 = FUN_800cd648(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar5 = FUN_8014274c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar5 = FUN_8013eee8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar5 = FUN_80183640(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar5 = FUN_80097f68(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)&DAT_803d29f8);
  FUN_800d6d98(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80080b10(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_80571114 = 1;
  return;
}
