// ===== 802b9c20 FUN_802b9c20 =====

/* WARNING: Removing unreachable block (ram,0x802ba058) */
/* WARNING: Removing unreachable block (ram,0x802ba050) */
/* WARNING: Removing unreachable block (ram,0x802b9c38) */
/* WARNING: Removing unreachable block (ram,0x802b9c30) */

void FUN_802b9c20(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar5;
  undefined4 uVar4;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  short *psVar9;
  float *pfVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  fVar3 = FLOAT_805773c8;
  fVar2 = FLOAT_805773c4;
  fVar1 = FLOAT_805773c0;
  dVar11 = DOUBLE_805773b8;
  cVar5 = *(char *)(param_2 + 0x36);
  if (((cVar5 == '\x02') || (cVar5 == '\x05')) || (cVar5 == '\b')) {
    psVar9 = (short *)(param_2 + 0x20);
    pfVar10 = (float *)(param_1 + 0xe8);
    do {
      if (psVar9[2] == 0) {
        *(undefined1 *)(pfVar10 + 2) = 0xff;
      }
      else {
        *pfVar10 = fVar1 * (float)((double)CONCAT44(0x43300000,(int)*psVar9 ^ 0x80000000) - dVar11)
                   - fVar2;
        pfVar10[1] = fVar1 * (float)((double)CONCAT44(0x43300000,(int)psVar9[1] ^ 0x80000000) -
                                    dVar11) - fVar3;
        *(undefined1 *)(pfVar10 + 2) = 0;
        *(undefined1 *)((int)pfVar10 + 9) = 0;
      }
      pfVar10 = pfVar10 + -3;
      psVar9 = psVar9 + -4;
    } while ((float *)(param_1 + 0xc4) <= pfVar10);
  }
  else {
    uVar6 = param_1 + 0xe8;
    do {
      *(undefined1 *)(uVar6 + 8) = 0xff;
      uVar6 = uVar6 - 0xc;
    } while (param_1 + 0xc4U <= uVar6);
  }
  pfVar8 = (float *)(param_1 + 0xe8);
  pfVar7 = (float *)(param_1 + 0xc4);
  pfVar10 = pfVar8;
  do {
    if ((-1 < *(char *)(pfVar10 + 2)) &&
       (((*pfVar10 <= *(float *)(param_1 + 0x4f4) || (*(float *)(param_1 + 0x4fc) <= *pfVar10)) ||
        ((pfVar10[1] <= *(float *)(param_1 + 0x4f8) || (*(float *)(param_1 + 0x500) <= pfVar10[1])))
        ))) {
      *(byte *)(pfVar10 + 2) = *(byte *)(pfVar10 + 2) | 1;
    }
    pfVar10 = pfVar10 + -3;
  } while (pfVar7 <= pfVar10);
  do {
    if (*(char *)(pfVar7 + 2) == '\0') {
      pfVar10 = pfVar7 + 3;
      do {
        if (((*(char *)(pfVar10 + 2) == '\0') && (*pfVar7 == *pfVar10)) && (pfVar7[1] == pfVar10[1])
           ) {
          *(undefined1 *)(pfVar10 + 2) = 2;
        }
        pfVar10 = pfVar10 + 3;
      } while (pfVar10 <= pfVar8);
    }
    pfVar7 = pfVar7 + 3;
  } while (pfVar7 < pfVar8);
  uVar6 = param_1 + 0xe8;
  *(undefined2 *)(param_1 + 0x10c) = 0;
  do {
    if (*(char *)(uVar6 + 8) == '\0') {
      *(short *)(param_1 + 0x10c) = *(short *)(param_1 + 0x10c) + 1;
    }
    uVar6 = uVar6 - 0xc;
  } while (param_1 + 0xc4U <= uVar6);
  if (FLOAT_80570ec4 < *(float *)(param_1 + 0x54)) {
    cVar5 = *(char *)(param_1 + 0x5e);
    if ((cVar5 == '\x02') || (cVar5 == -2)) {
      if ((1 < *(short *)(param_1 + 0x10c)) && (cVar5 = FUN_802b9104(), cVar5 != '\0'))
      goto LAB_802b9f30;
      if (0 < *(short *)(param_1 + 0x10c)) {
        uVar4 = FUN_802b94e0(param_1);
        cVar5 = (char)uVar4;
        goto joined_r0x802b9e90;
      }
    }
    else if ((cVar5 == '\x01') || (cVar5 == -1)) {
      if ((1 < *(short *)(param_1 + 0x10c)) && (cVar5 = FUN_802b8f1c(), cVar5 != '\0'))
      goto LAB_802b9f30;
      if (0 < *(short *)(param_1 + 0x10c)) {
        uVar4 = FUN_802b94e0(param_1);
        cVar5 = (char)uVar4;
        goto joined_r0x802b9e90;
      }
    }
    else {
      if ((1 < *(short *)(param_1 + 0x10c)) && (cVar5 = FUN_802b8f1c(), cVar5 != '\0'))
      goto LAB_802b9f30;
      if (*(short *)(param_1 + 0x10c) == 1) {
        uVar4 = FUN_802b932c(param_1);
        cVar5 = (char)uVar4;
joined_r0x802b9e90:
        if (cVar5 != '\0') goto LAB_802b9f30;
      }
    }
  }
  cVar5 = '\0';
LAB_802b9f30:
  if (cVar5 == '\0') {
    *(undefined1 *)(param_1 + 0x4ca) = 0;
  }
  else {
    dVar13 = (double)(*(float *)(param_1 + 0x100) - *(float *)(param_1 + 0xf4));
    dVar14 = (double)(*(float *)(param_1 + 0x104) - *(float *)(param_1 + 0xf8));
    dVar11 = thunk_FUN_80262c78((double)((float)(dVar13 * dVar13) + (float)(dVar14 * dVar14)));
    dVar12 = (double)(FLOAT_805773a4 / (float)dVar11);
    *(float *)(param_1 + 0x490) = (float)dVar11;
    fVar1 = (float)(dVar13 * dVar12);
    fVar2 = (float)(dVar14 * dVar12);
    *(float *)(param_1 + 0x494) = fVar1;
    *(float *)(param_1 + 0x49c) = (float)((double)*(float *)(param_1 + 0x510) * dVar12);
    fVar3 = *(float *)(param_1 + 0xb0) * fVar1 + *(float *)(param_1 + 0xb4) * fVar2;
    *(float *)(param_1 + 0x498) = fVar2;
    fVar1 = *(float *)(param_1 + 0xb4) * fVar1 - *(float *)(param_1 + 0xb0) * fVar2;
    *(float *)(param_1 + 0x4b0) = fVar3;
    *(float *)(param_1 + 0x4b4) = fVar1;
    if ((*(short *)(param_1 + 0x4c8) == 0) &&
       (fVar3 * *(float *)(param_1 + 0x4b8) + fVar1 * *(float *)(param_1 + 0x4bc) <= FLOAT_80570ec0)
       ) {
      cVar5 = '\0';
      *(undefined1 *)(param_1 + 0x108) = 1;
      *(undefined1 *)(param_1 + 0xfc) = 1;
    }
    if ((*(char *)(param_1 + 0x5e) == '\x02') && (cVar5 == '\x02')) {
      if (*(char *)(param_1 + 0x4ca) == -0x38) {
        *(undefined4 *)(param_1 + 0x4a0) = *(undefined4 *)(param_1 + 0x490);
      }
      else {
        *(char *)(param_1 + 0x4ca) = *(char *)(param_1 + 0x4ca) + '\x01';
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x4ca) = 0;
    }
  }
  FUN_802b9654(param_1,cVar5);
  return;
}
