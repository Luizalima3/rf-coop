// ===== 80263fec FUN_80263fec =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80263fec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  int *piVar3;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  do {
    do {
    } while ((_DAT_cd00680c & 1) == 1);
  } while (((_DAT_cd006820 & 1) == 1) || ((_DAT_cd006834 & 1) == 1));
  FUN_8022c640(0x7f8000);
  _DAT_cd006814 = 0;
  _DAT_cd006828 = 0;
  _DAT_cd006800 = 0x2000;
  FUN_8022c2fc(9,FUN_80263c4c);
  FUN_8022c2fc(10,FUN_80263d04);
  FUN_8022c2fc(0xb,FUN_80263f1c);
  FUN_8022c2fc(0xc,FUN_80263c4c);
  FUN_8022c2fc(0xd,FUN_80263d04);
  FUN_8022c2fc(0xe,FUN_80263f1c);
  FUN_8022c2fc(0xf,FUN_80263c4c);
  FUN_8022c2fc(0x10,FUN_80263d04);
  piVar3 = &DAT_805719e8;
  uVar4 = FUN_802643ac(0,2,&DAT_805719e8);
  if (DAT_80571448 == 0) {
    piVar3 = (int *)((int)register0x00000004 + -0x18);
    iVar1 = FUN_802643ac(0,0,piVar3);
    if ((iVar1 == 0) || (in_stack_ffffffe8 != 0x7010000)) {
      piVar3 = (int *)((int)register0x00000004 + -0x18);
      uVar5 = FUN_802643ac(1,0,piVar3);
      uVar2 = (undefined4)uVar5;
      uVar4 = extraout_f1;
      if (((int)((ulonglong)uVar5 >> 0x20) != 0) && (in_stack_ffffffe8 == 0x7010000)) {
        uVar4 = FUN_802648d0(0,2);
        uVar2 = extraout_r4_01;
      }
    }
    else {
      uVar4 = FUN_802648d0(1,0);
      uVar2 = extraout_r4_00;
    }
  }
  else {
    DAT_800030c4 = 0;
    DAT_800030c0 = 0;
    DAT_80500a90 = 0;
    DAT_80500a50 = 0;
    uVar2 = extraout_r4;
    FUN_802636cc(0);
    FUN_802636cc(1);
  }
  FUN_80226610(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570c10,uVar2,
               piVar3,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
  return;
}
