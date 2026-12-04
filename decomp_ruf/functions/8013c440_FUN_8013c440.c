// ===== 8013c440 FUN_8013c440 =====

uint FUN_8013c440(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_8013ba98(*(int *)(*(int *)(param_1 + 0x1c) +
                                *(int *)(*(int *)(param_1 + 0x1c) + 0x5f0) * 4 + 0x44));
  uVar1 = countLeadingZeros(uVar2);
  return uVar1 >> 5;
}
