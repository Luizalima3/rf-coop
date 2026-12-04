// ===== 800651d4 FUN_800651d4 =====

void FUN_800651d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x9c);
  uVar1 = *param_4;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  *(undefined4 *)(param_1 + 0xe4) = param_3;
  *(undefined4 *)(param_1 + 0xe8) = uVar1;
  *(undefined4 *)(param_1 + 0xec) = uVar2;
  *(undefined4 *)(param_1 + 0xf0) = uVar3;
  *(int *)(param_1 + 0xf4) = (int)(uVar4 << 5 | uVar4 >> 0x1b) >> 0x1f;
  *(uint *)(param_1 + 0x9c) = uVar4 | 0x4000000;
  return;
}
