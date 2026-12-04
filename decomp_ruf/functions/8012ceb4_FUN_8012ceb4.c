// ===== 8012ceb4 FUN_8012ceb4 =====

void FUN_8012ceb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = param_9 + 0x3c;
  for (iVar2 = 0; iVar2 < *(int *)(param_9 + 0xc); iVar2 = iVar2 + 1) {
    param_1 = FUN_8012dbfc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar3 = iVar3 + 0x114;
    param_10 = extraout_r4;
  }
  uVar4 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 **)(param_9 + 0x814),1,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar4 = FUN_801f0fa0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x834),1,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_801f0fa0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x88c),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  uVar1 = FUN_801f1144(param_9 + 0x834);
  if (uVar1 != 0) {
    FUN_801f100c((int *)(param_9 + 0x834),-0x7fcc600d);
    FUN_801f10b8(param_9 + 0x834,0);
  }
  uVar1 = FUN_801f1144(param_9 + 0x88c);
  if (uVar1 != 0) {
    FUN_801f100c((int *)(param_9 + 0x88c),-0x7fcc600d);
    FUN_801f10b8(param_9 + 0x88c,0);
  }
  FUN_800f857c((int *)(param_9 + 0x7cc),1);
  return;
}
