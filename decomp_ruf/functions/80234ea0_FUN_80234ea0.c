// ===== 80234ea0 FUN_80234ea0 =====

void FUN_80234ea0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,uint param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  uVar3 = param_12;
  iVar2 = param_13;
  if (((int)param_12 < 0) || (uVar4 = extraout_f1, (uint)puVar1[0xd] < param_12)) {
    uVar4 = FUN_802285e4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80570ac8,0x37d,s_DVDRead____specified_area_is_out_80386fa4,param_12,
                         param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (((int)(param_12 + param_11) < 0) || (puVar1[0xd] + 0x20 <= param_12 + param_11)) {
    uVar4 = FUN_802285e4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570ac8
                         ,899,s_DVDRead____specified_area_is_out_80386fa4,uVar3,iVar2,param_14,
                         param_15,param_16,in_stack_ffffffe8);
  }
  iVar2 = FUN_80238f38(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,
                       (int)uVar5,param_11,puVar1[0xc] + ((int)param_12 >> 2),&LAB_80234fc8,param_13
                      );
  if (iVar2 != 0) {
    FUN_8022c2b0();
    while (((iVar2 = puVar1[3], iVar2 != 0 && (iVar2 != -1)) && (iVar2 != 10))) {
      FUN_8022ffe4((int *)&DAT_805715a0);
    }
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}
