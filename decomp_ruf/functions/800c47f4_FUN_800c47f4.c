// ===== 800c47f4 FUN_800c47f4 =====

uint FUN_800c47f4(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (DAT_80571140 == (int *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar2 = FUN_800b0304(DAT_80571140);
    uVar1 = countLeadingZeros(uVar2);
    uVar1 = uVar1 >> 5;
  }
  return uVar1;
}
