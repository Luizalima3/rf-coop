// ===== 8010f430 FUN_8010f430 =====

void FUN_8010f430(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  if (*(uint *)(param_9 + 0x18) == 0) {
    iVar1 = FUN_800a6fcc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x34,
                         FUN_8010efec,2,param_11,0x34,param_15,param_16,in_stack_ffffffe8);
    if (iVar1 == 0) {
      uVar5 = 0x35;
      uVar4 = param_11;
      iVar1 = FUN_800a6fcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                           0x35,FUN_8010efec,2,param_11,0x35,param_15,param_16,in_stack_ffffffe8);
      if (iVar1 == 0) {
        uVar6 = extraout_f1_00;
        uVar2 = FUN_8010f324(param_9,param_10,param_11);
        uVar3 = FUN_800a7e80(param_10,0xffffffff,0xffffffff);
        if (uVar3 != 0) {
          iVar1 = FUN_8014da9c(param_10,6);
          uVar6 = extraout_f1_01;
          if (iVar1 == 0) {
            iVar1 = FUN_8010f3bc(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,param_9,0x58,uVar2,param_11,uVar4,uVar5,param_15,param_16);
            if (iVar1 != 0) {
              uVar6 = FUN_8014dadc(param_10,0xd,1);
              FUN_8010f67c(uVar6,param_2,param_9,uVar2);
              return;
            }
          }
          else {
            iVar1 = FUN_8010f3bc(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,param_9,0x59,uVar2,param_11,uVar4,uVar5,param_15,param_16);
            if (iVar1 != 0) {
              FUN_8010f67c(uVar6,param_2,param_9,uVar2);
              return;
            }
          }
        }
        FUN_8010f3bc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xb,uVar2
                     ,param_11,uVar4,uVar5,param_15,param_16);
        FUN_8010f67c(uVar6,param_2,param_9,uVar2);
      }
    }
  }
  else {
    FUN_800a6d04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x4d,
                 *(uint *)(param_9 + 0x18),param_12,param_13,param_14,param_15,param_16);
    *(undefined4 *)(param_9 + 0x18) = 0;
  }
  return;
}
