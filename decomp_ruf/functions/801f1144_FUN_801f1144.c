// ===== 801f1144 FUN_801f1144 =====

uint FUN_801f1144(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_800f84d0((int *)(param_1 + 4));
  uVar1 = countLeadingZeros(uVar2);
  return uVar1 >> 5;
}
