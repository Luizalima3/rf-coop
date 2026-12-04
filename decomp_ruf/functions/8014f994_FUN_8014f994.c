// ===== 8014f994 FUN_8014f994 =====

void FUN_8014f994(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_800da1b4(param_1);
  }
  FUN_800da160(param_1);
  if ((param_1 != -0x80) && (*(int *)(param_1 + 0xa4) != 0)) {
    *(undefined4 *)(param_1 + 0x98) = 1;
  }
  FUN_800da490((double)FLOAT_805747c4,param_1);
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xf3ffffff;
  FUN_80147160(param_1 + 0x158);
  iVar5 = *(int *)(param_1 + 0x118);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0xf8) == 0x22)) {
    iVar5 = FUN_80031cf8(*(int *)(iVar5 + 0x78),0);
    iVar5 = *(int *)(iVar5 + 0x50);
    uVar1 = *(undefined4 *)(iVar5 + 0x2c);
    uVar2 = *(undefined4 *)(iVar5 + 0x1c);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  fVar4 = FLOAT_80570844;
  fVar3 = FLOAT_80570840;
  *(undefined4 *)(param_1 + 0x120) = 9;
  *(undefined4 *)(param_1 + 0x87c) = 0;
  *(undefined4 *)(param_1 + 0x880) = *(undefined4 *)(param_1 + 8);
  *(float *)(param_1 + 0x888) = fVar3;
  *(float *)(param_1 + 0x884) = fVar3;
  *(float *)(param_1 + 0x88c) = fVar4;
  *(undefined4 *)(param_1 + 0x890) = 2;
  return;
}
