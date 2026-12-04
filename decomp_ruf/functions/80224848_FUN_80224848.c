// ===== 80224848 FUN_80224848 =====

void FUN_80224848(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  fVar3 = FLOAT_80576ad4;
  fVar2 = FLOAT_80576ad0;
  fVar1 = FLOAT_80576a8c;
  if ((FLOAT_80576a8c == *(float *)(param_1 + 0x378)) && (DAT_80571100 == 1)) {
    *(float *)(param_1 + 0x378) = FLOAT_80576ad0;
    *(float *)(param_1 + 0x14) = fVar2 * *(float *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x88);
    fVar1 = fVar3 * -*(float *)(param_1 + 0x78) + *(float *)(param_1 + 0x8c);
    *(float *)(param_1 + 0x8c) = fVar1;
    *(float *)(param_1 + 4) = *(float *)(param_1 + 0x78) + fVar1;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7c);
    *(float *)(param_1 + 0xa4) = fVar2 * *(float *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x118);
    fVar1 = fVar3 * -*(float *)(param_1 + 0x108) + *(float *)(param_1 + 0x11c);
    *(float *)(param_1 + 0x11c) = fVar1;
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x108) + fVar1;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
    if (*(char *)(param_1 + 0x370) != '\x02') {
      return;
    }
    iVar5 = 2;
    iVar4 = param_1;
    do {
      *(float *)(iVar4 + 0x144) = *(float *)(param_1 + 0x378) * *(float *)(iVar4 + 0x1b4);
      *(undefined4 *)(iVar4 + 0x140) = *(undefined4 *)(iVar4 + 0x1b8);
      fVar1 = fVar3 * -*(float *)(iVar4 + 0x1a8) + *(float *)(iVar4 + 0x1bc);
      *(float *)(iVar4 + 0x1bc) = fVar1;
      *(float *)(iVar4 + 0x134) = *(float *)(iVar4 + 0x1a8) + fVar1;
      *(undefined4 *)(iVar4 + 0x138) = *(undefined4 *)(iVar4 + 0x1ac);
      *(float *)(iVar4 + 0x1d4) = *(float *)(param_1 + 0x378) * *(float *)(iVar4 + 0x244);
      *(undefined4 *)(iVar4 + 0x1d0) = *(undefined4 *)(iVar4 + 0x248);
      fVar1 = fVar3 * -*(float *)(iVar4 + 0x238) + *(float *)(iVar4 + 0x24c);
      *(float *)(iVar4 + 0x24c) = fVar1;
      *(float *)(iVar4 + 0x1c4) = *(float *)(iVar4 + 0x238) + fVar1;
      *(undefined4 *)(iVar4 + 0x1c8) = *(undefined4 *)(iVar4 + 0x23c);
      iVar4 = iVar4 + 0x120;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
  }
  if (FLOAT_80576ad0 != *(float *)(param_1 + 0x378)) {
    return;
  }
  if (DAT_80571100 != 0) {
    return;
  }
  *(float *)(param_1 + 0x378) = FLOAT_80576a8c;
  *(float *)(param_1 + 0x14) = fVar1 * *(float *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x88);
  fVar2 = -(fVar3 * -*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x8c));
  *(float *)(param_1 + 0x8c) = fVar2;
  *(float *)(param_1 + 4) = *(float *)(param_1 + 0x78) + fVar2;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7c);
  *(float *)(param_1 + 0xa4) = fVar1 * *(float *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x118);
  fVar1 = -(fVar3 * -*(float *)(param_1 + 0x108) - *(float *)(param_1 + 0x11c));
  *(float *)(param_1 + 0x11c) = fVar1;
  *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x108) + fVar1;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
  if (*(char *)(param_1 + 0x370) != '\x02') {
    return;
  }
  iVar5 = 2;
  iVar4 = param_1;
  do {
    *(float *)(iVar4 + 0x144) = *(float *)(param_1 + 0x378) * *(float *)(iVar4 + 0x1b4);
    *(undefined4 *)(iVar4 + 0x140) = *(undefined4 *)(iVar4 + 0x1b8);
    fVar1 = -(fVar3 * -*(float *)(iVar4 + 0x1a8) - *(float *)(iVar4 + 0x1bc));
    *(float *)(iVar4 + 0x1bc) = fVar1;
    *(float *)(iVar4 + 0x134) = *(float *)(iVar4 + 0x1a8) + fVar1;
    *(undefined4 *)(iVar4 + 0x138) = *(undefined4 *)(iVar4 + 0x1ac);
    *(float *)(iVar4 + 0x1d4) = *(float *)(param_1 + 0x378) * *(float *)(iVar4 + 0x244);
    *(undefined4 *)(iVar4 + 0x1d0) = *(undefined4 *)(iVar4 + 0x248);
    fVar1 = -(fVar3 * -*(float *)(iVar4 + 0x238) - *(float *)(iVar4 + 0x24c));
    *(float *)(iVar4 + 0x24c) = fVar1;
    *(float *)(iVar4 + 0x1c4) = *(float *)(iVar4 + 0x238) + fVar1;
    *(undefined4 *)(iVar4 + 0x1c8) = *(undefined4 *)(iVar4 + 0x23c);
    iVar4 = iVar4 + 0x120;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}
