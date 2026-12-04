// ===== 80276b3c FUN_80276b3c =====

void FUN_80276b3c(char *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  cVar1 = (char)param_2;
  if (param_2 < 0x80) {
    *param_1 = cVar1;
    param_1[1] = '\0';
    return;
  }
  if ((0xff60 < param_2) && (param_2 < 0xffa0)) {
    param_1[1] = '\0';
    *param_1 = cVar1 + '@';
    return;
  }
  if ((0xd7ff < param_2) && (param_2 < 0xf900)) {
    if ((0xdfff < param_2) && (param_2 < 0xe758)) {
      uVar3 = (param_2 - 0xe000) % 0xbc;
      cVar1 = (char)uVar3 + 'A';
      *param_1 = (char)(((param_2 - 0xe000) - uVar3) / 0xbc) + -0x10;
      if (uVar3 < 0x3f) {
        cVar1 = (char)uVar3 + '@';
      }
      param_1[1] = cVar1;
      return;
    }
    if ((param_2 < 0xf8f0) || (0xf8f3 < param_2)) {
      param_1[1] = '\0';
      *param_1 = '\0';
      return;
    }
    if (param_2 == 0xf8f0) {
      *param_1 = -0x60;
    }
    else {
      *param_1 = cVar1 + '\f';
    }
    param_1[1] = '\0';
    return;
  }
  uVar4 = param_2 & 0xff;
  uVar3 = param_2 >> 8 & 0xff;
  if (uVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)*(ushort *)(&DAT_80347ed8 + (uVar4 - 1) * 2);
  }
  uVar4 = *(ushort *)(&DAT_80347ed8 + uVar4 * 2) - 1;
  while (1 < (int)(uVar4 - uVar5)) {
    iVar2 = uVar5 + uVar4;
    uVar6 = iVar2 / 2;
    iVar2 = ((iVar2 - (iVar2 >> 0x1f)) * 2 & 0xfffffffcU) - uVar6;
    if ((byte)(&DAT_803427e0)[iVar2] == uVar3) {
      cVar1 = (&DAT_803427e2)[iVar2];
      *param_1 = (&DAT_803427e1)[iVar2];
      param_1[1] = cVar1;
      return;
    }
    if (uVar3 < (byte)(&DAT_803427e0)[iVar2]) {
      uVar4 = uVar6;
    }
    else if ((byte)(&DAT_803427e0)[iVar2] < uVar3) {
      uVar5 = uVar6;
    }
  }
  iVar2 = uVar5 * 3;
  if ((byte)(&DAT_803427e0)[iVar2] == uVar3) {
    cVar1 = (&DAT_803427e2)[iVar2];
    *param_1 = (&DAT_803427e1)[iVar2];
    param_1[1] = cVar1;
    return;
  }
  iVar2 = uVar4 * 3;
  if ((byte)(&DAT_803427e0)[iVar2] == uVar3) {
    cVar1 = (&DAT_803427e2)[iVar2];
    *param_1 = (&DAT_803427e1)[iVar2];
    param_1[1] = cVar1;
    return;
  }
  param_1[1] = '\0';
  *param_1 = '\0';
  return;
}
