// ===== 80234db8 FUN_80234db8 =====

void FUN_80234db8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,uint param_12,
                 undefined4 param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar6 = FUN_80255a08();
  puVar1 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
  uVar2 = param_12;
  uVar3 = param_13;
  iVar4 = param_14;
  if (-1 < (int)param_12) {
    uVar5 = extraout_f1;
    if (param_12 <= (uint)puVar1[0xd]) goto LAB_80234e10;
  }
  uVar5 = FUN_802285e4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80570ac8,0x337,s_DVDReadAsync____specified_area_i_80386f70,param_12,
                       param_13,param_14,param_15,param_16,in_stack_ffffffe8);
LAB_80234e10:
  if (((int)(param_12 + param_11) < 0) || (puVar1[0xd] + 0x20 <= param_12 + param_11)) {
    uVar5 = FUN_802285e4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570ac8
                         ,0x33d,s_DVDReadAsync____specified_area_i_80386f70,uVar2,uVar3,iVar4,
                         param_15,param_16,in_stack_ffffffe8);
  }
  puVar1[0xe] = param_13;
  FUN_80238f38(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,(int)uVar6,
               param_11,puVar1[0xc] + ((int)param_12 >> 2),&LAB_80234e88,param_14);
  FUN_80255a54();
  return;
}
