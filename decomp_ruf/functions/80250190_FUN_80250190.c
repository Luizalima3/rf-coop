// ===== 80250190 FUN_80250190 =====

void FUN_80250190(int param_1,uint param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  puVar2 = DAT_80576c88;
  bVar1 = (byte)(param_2 >> 0x18);
  if (param_1 == 2) {
    *(byte *)((int)DAT_80576c88 + 0x5f9) = (byte)((byte)(-param_2 >> 0x18) | bVar1) >> 7;
    return;
  }
  if (1 < param_1) {
    if (param_1 < 4) {
      *(byte *)(DAT_80576c88 + 0x2fd) = (byte)((byte)(-param_2 >> 0x18) | bVar1) >> 7;
      return;
    }
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if (param_1 < 0) {
    return;
  }
  DAT_80576c88[2] = (short)param_2;
  uVar3 = countLeadingZeros(param_2 & 0xffff);
  *puVar2 = (short)(uVar3 >> 5);
  puVar2[1] = 1;
  if ((param_2 & 0xffff) == 0) {
    return;
  }
  *(uint *)(puVar2 + 0x2fe) = *(uint *)(puVar2 + 0x2fe) | 8;
  return;
}
