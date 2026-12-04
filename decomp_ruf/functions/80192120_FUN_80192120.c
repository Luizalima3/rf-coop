// ===== 80192120 FUN_80192120 =====

/* WARNING: Removing unreachable block (ram,0x80192370) */
/* WARNING: Removing unreachable block (ram,0x80192368) */
/* WARNING: Removing unreachable block (ram,0x80192138) */
/* WARNING: Removing unreachable block (ram,0x80192130) */

uint FUN_80192120(undefined4 param_1,ushort *param_2)

{
  byte bVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  undefined1 uVar6;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  
  uVar7 = 0;
  iVar4 = (*param_2 - 0x1f8) * 0x14;
  uVar8 = (uint)*(ushort *)(&DAT_8049f7c8 + iVar4);
  bVar1 = (&DAT_8049f7cd)[iVar4];
  uVar6 = FUN_800cd6e4((uint)*param_2);
  switch(uVar6) {
  case 7:
    uVar7 = (uint)DAT_804990b1;
    break;
  case 8:
    uVar7 = (uint)DAT_804990ae;
    break;
  case 9:
    uVar7 = (uint)DAT_804990ae;
    break;
  case 10:
    uVar7 = (uint)DAT_804990ae;
    break;
  case 0xb:
    uVar7 = (uint)DAT_804990af;
    break;
  case 0xc:
    uVar7 = (uint)DAT_804990b0;
    break;
  case 0xd:
    uVar7 = (uint)DAT_804990ac;
    break;
  case 0xe:
    uVar7 = (uint)DAT_804990ac;
    break;
  case 0xf:
    uVar7 = (uint)DAT_804990ac;
    break;
  case 0x10:
    uVar7 = (uint)DAT_804990ad;
  }
  bVar3 = true;
  dVar9 = -(double)(FLOAT_805753bc *
                    (float)((double)CONCAT44(0x43300000,*(byte *)((int)param_2 + 3) - 1 ^ 0x80000000
                                            ) - DOUBLE_805753c8) - FLOAT_805753b8);
  if (((DAT_80499094 & 8) == 0) && (uVar5 = FUN_801a8f18(-0x7fb61ec0,8), uVar5 == 0)) {
    bVar3 = false;
  }
  if (bVar3) {
    fVar2 = FLOAT_805753c0;
  }
  else {
    fVar2 = FLOAT_805753b8;
  }
  dVar10 = (double)fVar2;
  bVar3 = true;
  if (((DAT_80499094 & 4) == 0) && (uVar5 = FUN_801a8f18(-0x7fb61ec0,4), uVar5 == 0)) {
    bVar3 = false;
  }
  if (bVar3) {
    fVar2 = FLOAT_805753c4;
  }
  else {
    fVar2 = FLOAT_805753b8;
  }
  if (uVar7 <= bVar1) {
    uVar8 = uVar8 + (bVar1 - uVar7) * 0x1e;
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
    else if (0xffff < (int)uVar8) {
      uVar8 = 0xffff;
    }
    uVar8 = uVar8 & 0xffff;
  }
  return (int)((float)((double)fVar2 * dVar10) *
              (float)((double)(float)((double)CONCAT44(0x43300000,uVar8) - DOUBLE_805753d0) * dVar9)
              ) & 0xffff;
}
