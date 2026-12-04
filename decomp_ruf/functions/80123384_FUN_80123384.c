// ===== 80123384 FUN_80123384 =====

uint FUN_80123384(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_8012447c(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x92c);
  uVar1 = countLeadingZeros(uVar2);
  return uVar1 >> 5;
}
