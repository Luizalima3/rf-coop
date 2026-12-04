// ===== 80172618 FUN_80172618 =====

uint FUN_80172618(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 != 3) {
    uVar1 = *(uint *)(param_1 + param_2 * 4 + 0x1804);
    iVar2 = countLeadingZeros(uVar1 ^ param_3 << 3);
    return (uVar1 << iVar2) >> 0x1f;
  }
  uVar1 = (uint)(*(char *)(param_1 + 0x17ac) == '<');
  if (*(char *)(param_1 + 0x17b8) == '<') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x17c4) == '<') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x17d0) == '<') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x17dc) == '<') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x17e8) == '<') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x17f4) == '<') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x1800) == '<') {
    uVar1 = uVar1 + 1;
  }
  return (8 - uVar1 | uVar1 - 8) >> 0x1f;
}
