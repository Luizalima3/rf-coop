// ===== 8005336c FUN_8005336c =====

/* WARNING: Removing unreachable block (ram,0x80053808) */
/* WARNING: Removing unreachable block (ram,0x8005337c) */

void FUN_8005336c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  double dVar9;
  
  uVar7 = (uint)DAT_80492824;
  iVar2 = (uint)DAT_80492821 * 5;
  uVar5 = (uint)DAT_80492825;
  uVar6 = (uint)(byte)(&DAT_8034fd7c)[iVar2];
  uVar4 = (uint)(byte)(&DAT_8034fd7b)[iVar2];
  uVar8 = (uint)(byte)(&DAT_8034fd79)[iVar2];
  bVar1 = (&DAT_8034fd7a)[iVar2];
  if ((uVar7 < uVar6) || (uVar4 <= uVar7)) {
    if (uVar7 < uVar6) {
      iVar2 = 0x18 - uVar4;
    }
    else {
      iVar2 = -uVar4;
    }
    uVar4 = ((uVar6 + 0x18) - uVar4) * 0x3c - (uVar5 + (uVar7 + iVar2) * 0x3c);
    if (uVar4 < 0x1e) {
      dVar9 = (double)(FLOAT_805722b8 -
                      (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805722c8) / FLOAT_805722bc
                      );
      FUN_8005382c(dVar9,3,4);
      FUN_80053974(dVar9,3,4);
      FUN_80053e1c(dVar9,3,4);
    }
    else {
      FUN_8005382c((double)FLOAT_805722c0,3,4);
      FUN_80053974((double)FLOAT_805722c0,3,4);
      FUN_80053e1c((double)FLOAT_805722c0,3,4);
    }
  }
  else if (uVar7 < (byte)(&DAT_8034fd78)[iVar2]) {
    uVar4 = (uint)(byte)(&DAT_8034fd78)[iVar2] * 0x3c + (uVar7 * -0x3c - uVar5);
    if (uVar4 < 0x1e) {
      dVar9 = (double)(FLOAT_805722b8 -
                      (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805722c8) / FLOAT_805722bc
                      );
      FUN_8005382c(dVar9,4,0);
      FUN_80053974(dVar9,4,0);
      FUN_80053e1c(dVar9,4,0);
    }
    else {
      FUN_8005382c((double)FLOAT_805722c0,4,0);
      FUN_80053974((double)FLOAT_805722c0,4,0);
      FUN_80053e1c((double)FLOAT_805722c0,4,0);
    }
  }
  else if (uVar7 < 10) {
    uVar4 = uVar8 * 0x3c + (uVar7 * -0x3c - uVar5);
    if (uVar4 < 0x1e) {
      dVar9 = (double)(FLOAT_805722b8 -
                      (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805722c8) / FLOAT_805722bc
                      );
      FUN_8005382c(dVar9,0,1);
      FUN_80053974(dVar9,0,1);
      FUN_80053e1c(dVar9,0,1);
    }
    else {
      FUN_8005382c((double)FLOAT_805722c0,0,1);
      FUN_80053974((double)FLOAT_805722c0,0,1);
      FUN_80053e1c((double)FLOAT_805722c0,0,1);
    }
  }
  else if (uVar7 < bVar1) {
    iVar2 = FUN_802558e4((double)(FLOAT_805722c4 *
                                  (float)((double)CONCAT44(0x43300000,uVar7 - uVar8) -
                                         DOUBLE_805722c8) +
                                 (float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_805722c8)));
    iVar3 = FUN_802558e4((double)(FLOAT_805722c4 *
                                 (float)((double)CONCAT44(0x43300000,bVar1 - uVar8) -
                                        DOUBLE_805722c8)));
    if ((uint)(iVar3 - iVar2) < 0x1e) {
      dVar9 = (double)(FLOAT_805722b8 -
                      (float)((double)CONCAT44(0x43300000,iVar3 - iVar2) - DOUBLE_805722c8) /
                      FLOAT_805722bc);
      FUN_8005382c(dVar9,1,2);
      FUN_80053974(dVar9,1,2);
      FUN_80053e1c(dVar9,1,2);
    }
    else {
      FUN_8005382c((double)FLOAT_805722c0,1,2);
      FUN_80053974((double)FLOAT_805722c0,1,2);
      FUN_80053e1c((double)FLOAT_805722c0,1,2);
    }
  }
  else {
    uVar4 = uVar4 * 0x3c + (uVar7 * -0x3c - uVar5);
    if (uVar4 < 0x1e) {
      dVar9 = (double)(FLOAT_805722b8 -
                      (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_805722c8) / FLOAT_805722bc
                      );
      FUN_8005382c(dVar9,2,3);
      FUN_80053974(dVar9,2,3);
      FUN_80053e1c(dVar9,2,3);
    }
    else {
      FUN_8005382c((double)FLOAT_805722c0,2,3);
      FUN_80053974((double)FLOAT_805722c0,2,3);
      FUN_80053e1c((double)FLOAT_805722c0,2,3);
    }
  }
  if ((((((param_1 == 2) || (param_1 == 1)) && (DAT_805706e8 != 0x18)) &&
       ((DAT_805706e8 < 0x1b || (0x1e < DAT_805706e8)))) &&
      ((DAT_805706e8 != 0x39 && ((DAT_805706e8 < 0x3b || (0x3e < DAT_805706e8)))))) &&
     (DAT_805706e8 != 0x3f)) {
    FUN_80053974((double)FLOAT_805722c0,1,1);
    FUN_80053e1c((double)FLOAT_805722c0,1,1);
  }
  return;
}
