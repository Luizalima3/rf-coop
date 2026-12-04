// ===== 80110458 FUN_80110458 =====

undefined4 * FUN_80110458(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  switch(param_1) {
  case 0:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x78,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x78);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x78,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      pfVar10 = pfVar8 + 0x13;
      *pfVar8 = fVar5;
      pfVar9 = pfVar8 + 0x1c;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361dd4;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
      pfVar8[0x12] = fVar4;
      pfVar8[0x11] = fVar4;
      pfVar8[0x10] = fVar4;
      fVar5 = FLOAT_80574124;
      if (pfVar10 < pfVar9) {
        uVar11 = (int)pfVar9 - (int)(pfVar8 + 0x13);
        uVar12 = uVar11 + 0xb;
        iVar6 = (int)uVar12 / 0xc + ((int)uVar12 >> 0x1f);
        uVar13 = iVar6 - (iVar6 >> 0x1f);
        uVar14 = uVar13 + 1;
        if (8 < (int)uVar14) {
          bVar3 = false;
          bVar2 = false;
          if (pfVar8 + 0x13 <= pfVar9) {
            bVar1 = true;
            if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
              bVar1 = false;
            }
            if (bVar1) {
              bVar2 = true;
            }
          }
          if (bVar2) {
            bVar2 = true;
            if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
              bVar2 = false;
            }
            if (bVar2) {
              bVar3 = true;
            }
          }
          if ((bVar3) &&
             (uVar11 = (uint)((int)pfVar8 + (0x6f - (int)pfVar10)) / 0x60, pfVar10 < pfVar8 + 4)) {
            do {
              pfVar10[2] = fVar5;
              pfVar10[1] = fVar5;
              *pfVar10 = fVar5;
              pfVar10[5] = fVar5;
              pfVar10[4] = fVar5;
              pfVar10[3] = fVar5;
              pfVar10[8] = fVar5;
              pfVar10[7] = fVar5;
              pfVar10[6] = fVar5;
              pfVar10[0xb] = fVar5;
              pfVar10[10] = fVar5;
              pfVar10[9] = fVar5;
              pfVar10[0xe] = fVar5;
              pfVar10[0xd] = fVar5;
              pfVar10[0xc] = fVar5;
              pfVar10[0x11] = fVar5;
              pfVar10[0x10] = fVar5;
              pfVar10[0xf] = fVar5;
              pfVar10[0x14] = fVar5;
              pfVar10[0x13] = fVar5;
              pfVar10[0x12] = fVar5;
              pfVar10[0x17] = fVar5;
              pfVar10[0x16] = fVar5;
              pfVar10[0x15] = fVar5;
              pfVar10 = pfVar10 + 0x18;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
        fVar5 = FLOAT_80574124;
        uVar11 = (uint)((int)pfVar8 + (0x7b - (int)pfVar10)) / 0xc;
        if (pfVar10 < pfVar8 + 0x1c) {
          do {
            pfVar10[2] = fVar5;
            pfVar10[1] = fVar5;
            *pfVar10 = fVar5;
            pfVar10 = pfVar10 + 3;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      fVar5 = FLOAT_80574148;
      pfVar8[0x1c] = 0.0;
      pfVar8[0x1d] = fVar5;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,0,param_2);
    break;
  case 1:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x78,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x78);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x78,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      pfVar10 = pfVar8 + 0x13;
      *pfVar8 = fVar5;
      pfVar9 = pfVar8 + 0x1c;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361dd4;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
      pfVar8[0x12] = fVar4;
      pfVar8[0x11] = fVar4;
      pfVar8[0x10] = fVar4;
      fVar5 = FLOAT_80574124;
      if (pfVar10 < pfVar9) {
        uVar11 = (int)pfVar9 - (int)(pfVar8 + 0x13);
        uVar12 = uVar11 + 0xb;
        iVar6 = (int)uVar12 / 0xc + ((int)uVar12 >> 0x1f);
        uVar13 = iVar6 - (iVar6 >> 0x1f);
        uVar14 = uVar13 + 1;
        if (8 < (int)uVar14) {
          bVar3 = false;
          bVar2 = false;
          if (pfVar8 + 0x13 <= pfVar9) {
            bVar1 = true;
            if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
              bVar1 = false;
            }
            if (bVar1) {
              bVar2 = true;
            }
          }
          if (bVar2) {
            bVar2 = true;
            if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
              bVar2 = false;
            }
            if (bVar2) {
              bVar3 = true;
            }
          }
          if ((bVar3) &&
             (uVar11 = (uint)((int)pfVar8 + (0x6f - (int)pfVar10)) / 0x60, pfVar10 < pfVar8 + 4)) {
            do {
              pfVar10[2] = fVar5;
              pfVar10[1] = fVar5;
              *pfVar10 = fVar5;
              pfVar10[5] = fVar5;
              pfVar10[4] = fVar5;
              pfVar10[3] = fVar5;
              pfVar10[8] = fVar5;
              pfVar10[7] = fVar5;
              pfVar10[6] = fVar5;
              pfVar10[0xb] = fVar5;
              pfVar10[10] = fVar5;
              pfVar10[9] = fVar5;
              pfVar10[0xe] = fVar5;
              pfVar10[0xd] = fVar5;
              pfVar10[0xc] = fVar5;
              pfVar10[0x11] = fVar5;
              pfVar10[0x10] = fVar5;
              pfVar10[0xf] = fVar5;
              pfVar10[0x14] = fVar5;
              pfVar10[0x13] = fVar5;
              pfVar10[0x12] = fVar5;
              pfVar10[0x17] = fVar5;
              pfVar10[0x16] = fVar5;
              pfVar10[0x15] = fVar5;
              pfVar10 = pfVar10 + 0x18;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
        fVar5 = FLOAT_80574124;
        uVar11 = (uint)((int)pfVar8 + (0x7b - (int)pfVar10)) / 0xc;
        if (pfVar10 < pfVar8 + 0x1c) {
          do {
            pfVar10[2] = fVar5;
            pfVar10[1] = fVar5;
            *pfVar10 = fVar5;
            pfVar10 = pfVar10 + 3;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      fVar5 = FLOAT_80574148;
      pfVar8[0x1c] = 0.0;
      pfVar8[0x1d] = fVar5;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,1,param_2);
    break;
  case 2:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x48,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x48);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x48,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      *pfVar8 = fVar5;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361d8c;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,2,param_2);
    break;
  case 3:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x48,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x48);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x48,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      *pfVar8 = fVar5;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361d8c;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,3,param_2);
    break;
  case 4:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x78,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x78);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x78,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      pfVar10 = pfVar8 + 0x13;
      *pfVar8 = fVar5;
      pfVar9 = pfVar8 + 0x1c;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361dd4;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
      pfVar8[0x12] = fVar4;
      pfVar8[0x11] = fVar4;
      pfVar8[0x10] = fVar4;
      fVar5 = FLOAT_80574124;
      if (pfVar10 < pfVar9) {
        uVar11 = (int)pfVar9 - (int)(pfVar8 + 0x13);
        uVar12 = uVar11 + 0xb;
        iVar6 = (int)uVar12 / 0xc + ((int)uVar12 >> 0x1f);
        uVar13 = iVar6 - (iVar6 >> 0x1f);
        uVar14 = uVar13 + 1;
        if (8 < (int)uVar14) {
          bVar3 = false;
          bVar2 = false;
          if (pfVar8 + 0x13 <= pfVar9) {
            bVar1 = true;
            if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
              bVar1 = false;
            }
            if (bVar1) {
              bVar2 = true;
            }
          }
          if (bVar2) {
            bVar2 = true;
            if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
              bVar2 = false;
            }
            if (bVar2) {
              bVar3 = true;
            }
          }
          if ((bVar3) &&
             (uVar11 = (uint)((int)pfVar8 + (0x6f - (int)pfVar10)) / 0x60, pfVar10 < pfVar8 + 4)) {
            do {
              pfVar10[2] = fVar5;
              pfVar10[1] = fVar5;
              *pfVar10 = fVar5;
              pfVar10[5] = fVar5;
              pfVar10[4] = fVar5;
              pfVar10[3] = fVar5;
              pfVar10[8] = fVar5;
              pfVar10[7] = fVar5;
              pfVar10[6] = fVar5;
              pfVar10[0xb] = fVar5;
              pfVar10[10] = fVar5;
              pfVar10[9] = fVar5;
              pfVar10[0xe] = fVar5;
              pfVar10[0xd] = fVar5;
              pfVar10[0xc] = fVar5;
              pfVar10[0x11] = fVar5;
              pfVar10[0x10] = fVar5;
              pfVar10[0xf] = fVar5;
              pfVar10[0x14] = fVar5;
              pfVar10[0x13] = fVar5;
              pfVar10[0x12] = fVar5;
              pfVar10[0x17] = fVar5;
              pfVar10[0x16] = fVar5;
              pfVar10[0x15] = fVar5;
              pfVar10 = pfVar10 + 0x18;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
        fVar5 = FLOAT_80574124;
        uVar11 = (uint)((int)pfVar8 + (0x7b - (int)pfVar10)) / 0xc;
        if (pfVar10 < pfVar8 + 0x1c) {
          do {
            pfVar10[2] = fVar5;
            pfVar10[1] = fVar5;
            *pfVar10 = fVar5;
            pfVar10 = pfVar10 + 3;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      pfVar8[0x1c] = 0.0;
      pfVar8[0x1d] = FLOAT_80574148;
      pfVar8[0xc] = (float)&DAT_80361db0;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,4,param_2);
    break;
  case 5:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x5c,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x5c);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x5c,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      *pfVar8 = fVar5;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361d68;
      pfVar8[0x15] = fVar4;
      pfVar8[0x14] = fVar4;
      pfVar8[0x13] = fVar4;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,5,param_2);
    break;
  case 6:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x7c,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x7c);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x7c,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      pfVar10 = pfVar8 + 0x13;
      *pfVar8 = fVar5;
      pfVar9 = pfVar8 + 0x1c;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361dd4;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
      pfVar8[0x12] = fVar4;
      pfVar8[0x11] = fVar4;
      pfVar8[0x10] = fVar4;
      fVar5 = FLOAT_80574124;
      if (pfVar10 < pfVar9) {
        uVar11 = (int)pfVar9 - (int)(pfVar8 + 0x13);
        uVar12 = uVar11 + 0xb;
        iVar6 = (int)uVar12 / 0xc + ((int)uVar12 >> 0x1f);
        uVar13 = iVar6 - (iVar6 >> 0x1f);
        uVar14 = uVar13 + 1;
        if (8 < (int)uVar14) {
          bVar3 = false;
          bVar2 = false;
          if (pfVar8 + 0x13 <= pfVar9) {
            bVar1 = true;
            if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
              bVar1 = false;
            }
            if (bVar1) {
              bVar2 = true;
            }
          }
          if (bVar2) {
            bVar2 = true;
            if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
              bVar2 = false;
            }
            if (bVar2) {
              bVar3 = true;
            }
          }
          if ((bVar3) &&
             (uVar11 = (uint)((int)pfVar8 + (0x6f - (int)pfVar10)) / 0x60, pfVar10 < pfVar8 + 4)) {
            do {
              pfVar10[2] = fVar5;
              pfVar10[1] = fVar5;
              *pfVar10 = fVar5;
              pfVar10[5] = fVar5;
              pfVar10[4] = fVar5;
              pfVar10[3] = fVar5;
              pfVar10[8] = fVar5;
              pfVar10[7] = fVar5;
              pfVar10[6] = fVar5;
              pfVar10[0xb] = fVar5;
              pfVar10[10] = fVar5;
              pfVar10[9] = fVar5;
              pfVar10[0xe] = fVar5;
              pfVar10[0xd] = fVar5;
              pfVar10[0xc] = fVar5;
              pfVar10[0x11] = fVar5;
              pfVar10[0x10] = fVar5;
              pfVar10[0xf] = fVar5;
              pfVar10[0x14] = fVar5;
              pfVar10[0x13] = fVar5;
              pfVar10[0x12] = fVar5;
              pfVar10[0x17] = fVar5;
              pfVar10[0x16] = fVar5;
              pfVar10[0x15] = fVar5;
              pfVar10 = pfVar10 + 0x18;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
        fVar5 = FLOAT_80574124;
        uVar11 = (uint)((int)pfVar8 + (0x7b - (int)pfVar10)) / 0xc;
        if (pfVar10 < pfVar8 + 0x1c) {
          do {
            pfVar10[2] = fVar5;
            pfVar10[1] = fVar5;
            *pfVar10 = fVar5;
            pfVar10 = pfVar10 + 3;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      pfVar8[0x1c] = 0.0;
      pfVar8[0x1d] = FLOAT_80574148;
      pfVar8[0xc] = (float)&DAT_80361d44;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,6,param_2);
    break;
  default:
    return (undefined4 *)0x0;
  }
  return pfVar8;
}
