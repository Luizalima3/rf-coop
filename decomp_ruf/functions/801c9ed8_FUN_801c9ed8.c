// ===== 801c9ed8 FUN_801c9ed8 =====

void FUN_801c9ed8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = 5;
  iVar1 = param_10;
  do {
    iVar2 = *(int *)(iVar1 + 0x1694);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xe88) = *(uint *)(iVar2 + 0xe88) | *(uint *)(iVar2 + 0xe88) ^ 0x80000000;
      *(undefined4 *)(iVar1 + 0x1694) = 0;
    }
    iVar2 = *(int *)(iVar1 + 0x1698);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xe88) = *(uint *)(iVar2 + 0xe88) | *(uint *)(iVar2 + 0xe88) ^ 0x80000000;
      *(undefined4 *)(iVar1 + 0x1698) = 0;
    }
    iVar2 = *(int *)(iVar1 + 0x169c);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xe88) = *(uint *)(iVar2 + 0xe88) | *(uint *)(iVar2 + 0xe88) ^ 0x80000000;
      *(undefined4 *)(iVar1 + 0x169c) = 0;
    }
    iVar2 = *(int *)(iVar1 + 0x16a0);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xe88) = *(uint *)(iVar2 + 0xe88) | *(uint *)(iVar2 + 0xe88) ^ 0x80000000;
      *(undefined4 *)(iVar1 + 0x16a0) = 0;
    }
    iVar2 = *(int *)(iVar1 + 0x16a4);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xe88) = *(uint *)(iVar2 + 0xe88) | *(uint *)(iVar2 + 0xe88) ^ 0x80000000;
      *(undefined4 *)(iVar1 + 0x16a4) = 0;
    }
    iVar2 = *(int *)(iVar1 + 0x16a8);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xe88) = *(uint *)(iVar2 + 0xe88) | *(uint *)(iVar2 + 0xe88) ^ 0x80000000;
      *(undefined4 *)(iVar1 + 0x16a8) = 0;
    }
    iVar1 = iVar1 + 0x18;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_10 + 0x1b0) = 0;
  *(undefined4 *)(param_10 + 0xed4) = 0;
  *(uint *)(param_10 + 0x9c) = *(uint *)(param_10 + 0x9c) & 0xdbffffff;
  uVar4 = FUN_800b31a0(param_10,0x15);
  FUN_800bca34(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb79258,param_10);
  FUN_8020bf8c(param_9 + 0x17c);
  return;
}
