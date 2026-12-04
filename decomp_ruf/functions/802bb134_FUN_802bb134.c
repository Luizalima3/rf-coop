// ===== 802bb134 FUN_802bb134 =====

/* WARNING: Removing unreachable block (ram,0x802bb3e4) */
/* WARNING: Removing unreachable block (ram,0x802bb3dc) */
/* WARNING: Removing unreachable block (ram,0x802bb14c) */
/* WARNING: Removing unreachable block (ram,0x802bb144) */

void FUN_802bb134(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar6;
  int iVar5;
  uint uVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  uint local_38 [2];
  
  iVar2 = param_1 * 0x538;
  iVar3 = ProbeControllerType(param_1,local_38);
  if (iVar3 == -1) goto LAB_802bb3c4;
  uVar7 = (uint)(byte)(&DAT_80545d66)[iVar2];
  if (0xf < uVar7) {
    uVar7 = 0;
  }
  iVar3 = uVar7 * 0x38 + iVar2;
  FUN_8027ab08(param_1,(uint)(&DAT_80545c58 + iVar3 + 0x110));
  uVar4 = FUN_8027a338(param_1);
  (&DAT_80545c58)[iVar3 + 0x146] = (char)uVar4;
  (&DAT_80545d66)[iVar2] = (char)uVar7 + '\x01';
  if ((byte)(&DAT_80545d67)[iVar2] < 0x10) {
    (&DAT_80545d67)[iVar2] = (&DAT_80545d67)[iVar2] + 1;
  }
  if ((&DAT_8054617c)[iVar2] != '\0') {
    if ((&DAT_8054617d)[iVar2] == '\0') {
      fVar1 = FLOAT_80577390;
    }
    else {
      cVar6 = FUN_80278f00();
      if (cVar6 == '\x01') {
        fVar1 = FLOAT_805773f0;
      }
      else {
        fVar1 = FLOAT_805773f4;
      }
    }
    dVar11 = (double)FLOAT_805773a4;
    dVar12 = (double)FLOAT_805773ac;
    (&DAT_80545d10)[param_1 * 0x14e] = FLOAT_80577390;
    (&DAT_80545d14)[param_1 * 0x14e] = -fVar1;
    dVar9 = thunk_FUN_80262c78((double)((float)(dVar11 * dVar11) + (float)(dVar12 * dVar12)));
    dVar10 = (double)(float)(&DAT_80545d10)[param_1 * 0x14e];
    if ((double)FLOAT_80577390 <= dVar10) {
      dVar11 = dVar11 - dVar10;
    }
    else {
      dVar11 = dVar11 + dVar10;
    }
    fVar1 = (float)dVar11;
    dVar11 = (double)(float)(&DAT_80545d14)[param_1 * 0x14e];
    if ((double)FLOAT_80577390 <= dVar11) {
      dVar12 = dVar12 - dVar11;
    }
    else {
      dVar12 = dVar12 + dVar11;
    }
    if ((float)dVar12 <= fVar1) {
      fVar1 = (float)dVar12;
    }
    (&DAT_80545d18)[param_1 * 0x14e] = (float)dVar9 / fVar1;
    (&DAT_8054617c)[iVar2] = 0;
  }
  if ((int)local_38[0] < 0xfb) {
    if (local_38[0] == 1) {
      iVar8 = 2;
    }
    else {
      if ((int)local_38[0] < 1) {
        if ((int)local_38[0] < 0) goto LAB_802bb3c4;
        goto LAB_802bb2d8;
      }
      if (2 < (int)local_38[0]) goto LAB_802bb3c4;
      iVar8 = 4;
    }
  }
  else {
    if ((local_38[0] != 0xff) && ((0xfe < (int)local_38[0] || (0xfc < (int)local_38[0]))))
    goto LAB_802bb3c4;
LAB_802bb2d8:
    iVar8 = 0;
  }
  if ((&DAT_80546178)[iVar2] != '\0') {
    iVar8 = iVar8 + 1;
  }
  iVar5 = FUN_8027cb20(param_1);
  if (iVar5 == 0) {
    cVar6 = '\0';
  }
  else {
    cVar6 = (&DAT_80546179)[iVar2];
  }
  iVar8 = iVar8 * 2;
  if (cVar6 == *(char *)(iVar8 + -0x7fc67974)) {
    if ((&DAT_80545c58)[iVar3 + 0x146] != *(char *)(iVar8 + -0x7fc67973)) {
      FUN_8027a380();
    }
  }
  else {
    if ((*(int *)(&DAT_80546130 + iVar2) != 0) && ((&DAT_8054617a)[iVar2] == '\0')) {
      (&DAT_8054617a)[iVar2] = 1;
      (**(code **)(&DAT_80546130 + iVar2))(param_1,0);
      (&DAT_8054617b)[iVar2] = 0;
    }
    if ((&DAT_80546177)[iVar2] == '\0') {
      (&DAT_80546177)[iVar2] = 1;
      iVar3 = FUN_8027cb94(param_1,(uint)*(byte *)(iVar8 + -0x7fc67974),FUN_802bb40c);
      if (iVar3 == 0) {
        (&DAT_80546179)[iVar2] = *(byte *)(iVar8 + -0x7fc67974);
      }
    }
  }
LAB_802bb3c4:
  if (*(code **)(&DAT_80546170 + iVar2) != (code *)0x0) {
    (**(code **)(&DAT_80546170 + iVar2))(param_1);
  }
  return;
}
