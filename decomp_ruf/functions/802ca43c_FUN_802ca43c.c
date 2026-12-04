// ===== 802ca43c FUN_802ca43c =====

void FUN_802ca43c(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  
  bVar3 = (byte)((-param_2 | param_2) >> 0x18);
  *(byte *)(param_1 + 0x2a8) = bVar3 >> 2 & 0x20 | *(byte *)(param_1 + 0x2a8) & 0xdf;
  *(byte *)(param_1 + 0x8f) = bVar3 >> 7;
  uVar1 = DAT_80348964;
  if ((int)(-param_2 | param_2) < 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x38);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
    iVar4 = *(int *)(*(int *)(param_1 + 0x238) + 0x10);
    *(undefined4 *)(iVar4 + 0x44) = uVar2;
    *(undefined4 *)(iVar4 + 0x48) = uVar1;
    if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x23c) + 0x10);
      *(undefined4 *)(iVar4 + 0x44) = uVar2;
      *(undefined4 *)(iVar4 + 0x48) = uVar1;
      iVar4 = *(int *)(*(int *)(param_1 + 0x240) + 0x10);
      *(undefined4 *)(iVar4 + 0x44) = uVar2;
      *(undefined4 *)(iVar4 + 0x48) = uVar1;
      iVar4 = *(int *)(*(int *)(param_1 + 0x244) + 0x10);
      *(undefined4 *)(iVar4 + 0x44) = uVar2;
      *(undefined4 *)(iVar4 + 0x48) = uVar1;
      iVar4 = *(int *)(*(int *)(param_1 + 0x248) + 0x10);
      *(undefined4 *)(iVar4 + 0x44) = uVar2;
      *(undefined4 *)(iVar4 + 0x48) = uVar1;
    }
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x238) + 0x10);
    *(undefined4 *)(iVar4 + 0x44) = DAT_80348964;
    *(undefined4 *)(iVar4 + 0x48) = uVar1;
    if (*(int *)(*(int *)(param_1 + 4) + 0x20) == 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x23c) + 0x10);
      *(undefined4 *)(iVar4 + 0x44) = uVar1;
      *(undefined4 *)(iVar4 + 0x48) = uVar1;
      iVar4 = *(int *)(*(int *)(param_1 + 0x240) + 0x10);
      *(undefined4 *)(iVar4 + 0x44) = uVar1;
      *(undefined4 *)(iVar4 + 0x48) = uVar1;
      iVar4 = *(int *)(*(int *)(param_1 + 0x244) + 0x10);
      *(undefined4 *)(iVar4 + 0x44) = uVar1;
      *(undefined4 *)(iVar4 + 0x48) = uVar1;
      iVar4 = *(int *)(*(int *)(param_1 + 0x248) + 0x10);
      *(undefined4 *)(iVar4 + 0x44) = uVar1;
      *(undefined4 *)(iVar4 + 0x48) = uVar1;
    }
  }
  return;
}
