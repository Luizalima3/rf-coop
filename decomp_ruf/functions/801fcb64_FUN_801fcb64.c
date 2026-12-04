// ===== 801fcb64 FUN_801fcb64 =====

undefined4
FUN_801fcb64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined8 uVar7;
  
  iVar4 = *(int *)(param_9 + 0x1c);
  iVar5 = *(int *)(iVar4 + 0xd4);
  iVar1 = FUN_801f88d0(iVar5);
  if (iVar1 != 0) {
    uVar2 = FUN_801f87c8(iVar5);
    bVar6 = (char)uVar2 + 1;
    iVar1 = FUN_801f4324(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4
                         ,iVar4,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar4 = FUN_801f4780(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,iVar4
                         ,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar4 = *(int *)(iVar4 + 0x18);
    FUN_8014007c(iVar4,bVar6);
    uVar3 = FUN_8013f634(iVar4,bVar6);
    FUN_8014d968(uVar3 & 0xffff);
    uVar7 = FUN_80052dc0();
    iVar5 = *(int *)(param_9 + 0x1c);
    *(undefined4 *)(iVar5 + 0xd4) = 0;
    iVar4 = FUN_801f45ac(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                         iVar5,param_11,param_12,param_13,param_14,param_15,param_16);
    *(undefined4 *)(iVar4 + 0xc) = 1;
    iVar1 = FUN_801f4780(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,iVar5,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    *(undefined4 *)(iVar1 + 0x14) = 1;
    *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x18c) = 0;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd8),2);
  }
  return 1;
}
