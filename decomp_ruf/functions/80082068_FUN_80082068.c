// ===== 80082068 FUN_80082068 =====

/* WARNING: Removing unreachable block (ram,0x80082320) */
/* WARNING: Removing unreachable block (ram,0x80082318) */
/* WARNING: Removing unreachable block (ram,0x80082080) */
/* WARNING: Removing unreachable block (ram,0x80082078) */

void FUN_80082068(undefined4 param_1,undefined4 param_2,ushort *param_3,undefined2 *param_4,
                 int param_5)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_802559fc();
  *param_3 = 0;
  *param_4 = 0;
  uVar4 = DAT_8049908c;
  uVar7 = 0;
  uVar8 = (uint)DAT_8049e196;
  uVar10 = (uint)DAT_8049e1a0;
  switch((int)((ulonglong)uVar13 >> 0x20)) {
  case 0:
    uVar7 = (uint)DAT_804990ac;
    break;
  case 1:
    uVar7 = (uint)DAT_804990ad;
    break;
  case 2:
    uVar7 = (uint)DAT_804990ae;
    break;
  case 3:
    uVar7 = (uint)DAT_804990af;
    break;
  case 4:
    uVar7 = (uint)DAT_804990b0;
    break;
  case 5:
    uVar7 = (uint)DAT_804990b1;
    break;
  case 6:
    uVar7 = (uint)DAT_804990b2;
    break;
  case 7:
    uVar7 = (uint)DAT_804990b3;
    break;
  case 8:
    uVar7 = (uint)DAT_804990b4;
    break;
  case 9:
    uVar7 = (uint)DAT_804990b5;
  }
  bVar2 = true;
  uVar6 = (uint)DAT_8049908c;
  uVar9 = (uint)DAT_8049908a;
  dVar11 = -(double)(FLOAT_805728d0 *
                     (float)((double)CONCAT44(0x43300000,(int)uVar13 - 1U ^ 0x80000000) -
                            DOUBLE_805728c0) - FLOAT_805728cc);
  if (((DAT_80499094 & 8) == 0) && (uVar5 = FUN_801a8f18(-0x7fb61ec0,8), uVar5 == 0)) {
    bVar2 = false;
  }
  if (bVar2) {
    fVar1 = FLOAT_805728d4;
  }
  else {
    fVar1 = FLOAT_805728cc;
  }
  dVar12 = (double)fVar1;
  bVar2 = true;
  if (((DAT_80499094 & 4) == 0) && (uVar5 = FUN_801a8f18(-0x7fb61ec0,4), uVar5 == 0)) {
    bVar2 = false;
  }
  if (bVar2) {
    fVar1 = FLOAT_805728d8;
  }
  else {
    fVar1 = FLOAT_805728cc;
  }
  if (uVar7 <= uVar10) {
    uVar8 = uVar8 + (uVar10 - uVar7) * 0x1e;
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
    else if (0xffff < (int)uVar8) {
      uVar8 = 0xffff;
    }
    uVar8 = uVar8 & 0xffff;
  }
  if (param_5 == 0) {
    fVar3 = FLOAT_805728cc;
  }
  else {
    fVar3 = FLOAT_805728d4;
  }
  uVar7 = 0xffff;
  uVar8 = (uint)((float)((double)fVar1 * dVar12) *
                 (float)((double)(float)((double)CONCAT44(0x43300000,uVar8) - DOUBLE_805728e0) *
                        dVar11) * fVar3);
  if ((int)uVar8 < 0x10000) {
    uVar7 = uVar8;
  }
  if ((uVar7 & 0xffff) < uVar6) {
    *param_3 = (ushort)uVar7;
  }
  else if (uVar6 == 0) {
    uVar8 = (uVar7 & 0xffff) * 5;
    if (uVar8 <= uVar9) {
      uVar9 = uVar8;
    }
    *param_4 = (short)uVar9;
  }
  else {
    *param_3 = uVar4;
  }
  FUN_80255a48();
  return;
}
