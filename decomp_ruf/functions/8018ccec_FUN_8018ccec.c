// ===== 8018ccec FUN_8018ccec =====

void FUN_8018ccec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar4 = 0;
  iVar6 = 0;
  iVar2 = *(int *)(param_9 + 0x8c);
  if (*(int *)(param_9 + 0x60) == iVar2) {
    iVar4 = iVar2;
    iVar6 = iVar2;
  }
  else {
    iVar2 = *(int *)(param_9 + 0xbc);
    if (iVar2 < 10) {
      iVar4 = *(int *)(param_9 + iVar2 * 4 + 0x94);
      *(int *)(param_9 + 0xbc) = iVar2 + 1;
      iVar6 = iVar4 + -1;
    }
  }
  iVar5 = *(int *)(param_9 + iVar4 * 4 + 4);
  iVar2 = FUN_8018d8cc(param_9,iVar5);
  if (iVar2 != 0) {
    iVar2 = FUN_8018d008(param_9);
    if (iVar6 == 1) {
      iVar2 = FUN_8018d054(param_9,iVar2);
    }
    FUN_800a7ae0();
    FUN_800a796c(1,1);
    iVar3 = iVar2;
    uVar1 = FUN_8018d4f0(param_9,iVar5,iVar2);
    FUN_800a796c(uVar1,2);
    FUN_800a796c(iVar6,5);
    uVar7 = FUN_800a796c(iVar2,6);
    FUN_800a6d5c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x31,iVar3,iVar4,
                 in_r7,in_r8,in_r9,in_r10);
    local_28 = *(int *)(param_9 + 0x38);
    local_24 = *(undefined4 *)(param_9 + 0x3c);
    local_20 = *(undefined4 *)(param_9 + 0x40);
    FUN_8018d124(param_9,&local_28);
  }
  return;
}
