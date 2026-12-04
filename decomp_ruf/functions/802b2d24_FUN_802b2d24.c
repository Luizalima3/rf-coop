// ===== 802b2d24 FUN_802b2d24 =====

undefined4 FUN_802b2d24(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  ushort uVar5;
  ushort uVar6;
  int *piVar7;
  int iVar8;
  
  piVar7 = &DAT_80542844;
  if ((param_1 == 0) || (DAT_80542842 == 0)) {
    DAT_80542842 = 0;
    DAT_8054283c = 0;
    DAT_80542840 = 0;
    return 1;
  }
  uVar6 = 0;
  while( true ) {
    if (DAT_80542842 <= uVar6) {
      return 0;
    }
    if (*piVar7 == param_1) break;
    uVar6 = uVar6 + 1;
    piVar7 = piVar7 + 0xa6;
  }
  for (; uVar6 < DAT_80542842; uVar6 = uVar6 + 1) {
    piVar4 = piVar7 + -1;
    piVar3 = piVar7 + 0xa5;
    iVar8 = 0x53;
    do {
      piVar1 = piVar3 + 1;
      piVar3 = piVar3 + 2;
      iVar2 = *piVar3;
      piVar4[1] = *piVar1;
      piVar4 = piVar4 + 2;
      *piVar4 = iVar2;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    for (uVar5 = 0; uVar5 < *(ushort *)(piVar7 + 2); uVar5 = uVar5 + 1) {
      piVar7[(uint)uVar5 * 3 + 4] = piVar7[(uint)uVar5 * 3 + 4] + -0x298;
    }
    piVar7 = piVar7 + 0xa6;
  }
  DAT_80542842 = DAT_80542842 - 1;
  if (DAT_8054283c == param_1) {
    DAT_8054283c = 0;
    DAT_80542840 = 0;
  }
  return 1;
}
