// ===== 800abf44 FUN_800abf44 =====

void FUN_800abf44(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = countLeadingZeros(param_2);
  if ((((uVar2 >> 5 != *(uint *)(param_1 + 0x70)) && (uVar1 = FUN_800ac714(param_1,1), uVar1 == 0))
      && (DAT_805706e0 == 4)) && (*(int *)(DAT_8057110c + 0x14) != 0)) {
    if (param_2 == 0) {
      if (param_3 == 0) {
        FUN_800b8708(-0x7fb79258);
      }
      else {
        FUN_800b8754(-0x7fb79258);
      }
      DAT_8057118c = DAT_8057118c & 0xffffffbf;
    }
    else {
      DAT_8057118c = DAT_8057118c | 0x40;
      if (param_3 == 0) {
        FUN_800b872c(-0x7fb79258);
      }
      else {
        FUN_800b8ca8(-0x7fb79258);
      }
    }
    *(uint *)(param_1 + 0x70) = uVar2 >> 5;
  }
  return;
}
