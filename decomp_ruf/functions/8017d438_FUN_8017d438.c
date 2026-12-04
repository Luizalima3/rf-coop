// ===== 8017d438 FUN_8017d438 =====

void FUN_8017d438(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = param_2 * 4;
  if ((byte)(&DAT_80492b9c)[iVar1] != 0) {
    uVar3 = (byte)(&DAT_80492b9c)[iVar1] + 1;
    if (uVar3 < 0x3d) {
      (&DAT_80492b9c)[iVar1] = (char)uVar3;
    }
    else {
      (&DAT_80492b9c)[iVar1] = 0x3c;
    }
  }
  if ((&DAT_80492b9d)[iVar1] != '\0') {
    iVar2 = param_2 * 4;
    if ((byte)(&DAT_80492b9d)[iVar2] + 1 < 0x3d) {
      (&DAT_80492b9d)[iVar2] = (char)((byte)(&DAT_80492b9d)[iVar2] + 1);
    }
    else {
      (&DAT_80492b9d)[iVar2] = 0x3c;
    }
  }
  if ((&DAT_80492b9e)[iVar1] != '\0') {
    iVar2 = param_2 * 4;
    if ((byte)(&DAT_80492b9e)[iVar2] + 1 < 0x3d) {
      (&DAT_80492b9e)[iVar2] = (char)((byte)(&DAT_80492b9e)[iVar2] + 1);
    }
    else {
      (&DAT_80492b9e)[iVar2] = 0x3c;
    }
  }
  if ((&DAT_80492b9f)[iVar1] == '\0') {
    return;
  }
  iVar1 = param_2 * 4;
  if ((byte)(&DAT_80492b9f)[iVar1] + 1 < 0x3d) {
    (&DAT_80492b9f)[iVar1] = (char)((byte)(&DAT_80492b9f)[iVar1] + 1);
    return;
  }
  (&DAT_80492b9f)[iVar1] = 0x3c;
  return;
}
