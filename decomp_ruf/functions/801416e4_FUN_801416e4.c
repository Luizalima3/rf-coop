// ===== 801416e4 FUN_801416e4 =====

/* WARNING: Removing unreachable block (ram,0x80141d00) */
/* WARNING: Removing unreachable block (ram,0x801416f4) */

void FUN_801416e4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  double dVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a0c();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  iVar8 = (int)uVar11;
  if (iVar8 != 0x162) {
    if (iVar8 < 0x162) {
      if (iVar8 != 0x140) {
        if (iVar8 < 0x140) {
          if ((0xb8 < iVar8) || (iVar8 < 0xab)) goto LAB_80141d00;
        }
        else if (iVar8 != 0x15e) goto LAB_80141d00;
      }
    }
    else if (iVar8 < 0x181) {
      if (iVar8 != 0x176) goto LAB_80141d00;
    }
    else if (0x182 < iVar8) goto LAB_80141d00;
  }
  piVar4 = (int *)FUN_800a7a44(*param_3);
  if (piVar4 != (int *)0x0) {
    piVar9 = (int *)0x0;
    if ((piVar4[0x24] & 7U) != 0) {
      piVar9 = piVar4;
    }
    if (iVar8 == 0xb7) {
      FUN_801414a0(piVar4,0);
    }
    else if (iVar8 < 0xb7) {
      if (iVar8 == 0xb0) {
        fVar1 = (float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) - DOUBLE_80574480) /
                FLOAT_80574478;
        piVar4[7] = (int)fVar1;
        piVar4[8] = (int)fVar1;
        piVar4[9] = (int)fVar1;
      }
      else if (iVar8 < 0xb0) {
        if (iVar8 == 0xad) {
          fVar1 = (FLOAT_80574468 *
                  (float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) - DOUBLE_80574480))
                  / FLOAT_8057446c;
          if (fVar1 <= FLOAT_80574468) {
            if (fVar1 <= FLOAT_80574474) {
              fVar1 = FLOAT_80574470 + fVar1;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80574470;
          }
          piVar4[4] = (int)fVar1;
        }
        else if (iVar8 < 0xad) {
          if (iVar8 == 0xab) {
            (**(code **)(*piVar4 + 0x20))
                      ((double)(float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                      DOUBLE_80574480),
                       (double)(float)((double)(CONCAT44(0x43300000,param_3[2]) ^ 0x80000000) -
                                      DOUBLE_80574480),
                       (double)(float)((double)(CONCAT44(0x43300000,param_3[3]) ^ 0x80000000) -
                                      DOUBLE_80574480),piVar4);
          }
          else if (0xaa < iVar8) {
            iVar5 = (**(code **)(*piVar4 + 0x28))(piVar4);
            dVar10 = (double)*(float *)(iVar5 + 8);
            pfVar6 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
            dVar10 = FUN_80141470((double)*pfVar6,dVar10);
            (**(code **)(*piVar4 + 0x20))
                      ((double)(float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                      DOUBLE_80574480),dVar10,
                       (double)(float)((double)(CONCAT44(0x43300000,param_3[2]) ^ 0x80000000) -
                                      DOUBLE_80574480),piVar4);
          }
        }
        else if (iVar8 < 0xaf) {
          (**(code **)(*piVar4 + 0x24))
                    ((double)((FLOAT_80574468 *
                              (float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                     DOUBLE_80574480)) / FLOAT_8057446c),piVar4);
        }
        else {
          (**(code **)(*piVar4 + 0x24))
                    ((double)((FLOAT_80574468 *
                              (float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                     DOUBLE_80574480)) / FLOAT_8057446c),piVar4);
        }
      }
      else if (iVar8 == 0xb4) {
        (**(code **)(*piVar4 + 0x4c))(piVar4,(uint)(-param_3[1] | param_3[1]) >> 0x1f);
      }
      else if (iVar8 < 0xb4) {
        if (iVar8 == 0xb2) {
          piVar4[8] = (int)((float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                   DOUBLE_80574480) / FLOAT_80574478);
        }
        else if (iVar8 < 0xb2) {
          piVar4[7] = (int)((float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                   DOUBLE_80574480) / FLOAT_80574478);
        }
        else {
          piVar4[9] = (int)((float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) -
                                   DOUBLE_80574480) / FLOAT_80574478);
        }
      }
      else if (iVar8 < 0xb6) {
        if (piVar9 != (int *)0x0) {
          uVar3 = countLeadingZeros(param_3[1]);
          FUN_800ca2c4(piVar9,uVar3 >> 5);
          FUN_800ca28c((int)piVar9,4);
        }
      }
      else {
        FUN_801414a0(piVar4,1);
      }
    }
    else if (iVar8 == 0x162) {
      FUN_800842e0(piVar4,0);
    }
    else if (iVar8 < 0x162) {
      if (iVar8 == 0x140) {
        FUN_80141548((int)piVar4,param_3[1]);
      }
      else if (iVar8 < 0x140) {
        if (iVar8 < 0xb9) {
          FUN_801415e8(iVar5,(int)piVar4);
        }
      }
      else if ((iVar8 == 0x15e) && (piVar9 != (int *)0x0)) {
        uVar3 = FUN_800ca270((int)piVar9);
        FUN_800a796c(uVar3 & 1 ^ 1,0);
      }
    }
    else if (iVar8 == 0x181) {
      puVar7 = FUN_80141ef0(iVar5);
      if (puVar7 != (uint *)0x0) {
        *puVar7 = (uint)piVar4;
        dVar10 = DOUBLE_80574480;
        fVar1 = FLOAT_80574468;
        puVar7[7] = param_3[1];
        fVar2 = FLOAT_8057446c;
        puVar7[1] = (uint)(float)((double)(CONCAT44(0x43300000,param_3[2]) ^ 0x80000000) - dVar10);
        puVar7[2] = (uint)(float)((double)(CONCAT44(0x43300000,param_3[3]) ^ 0x80000000) - dVar10);
        puVar7[3] = (uint)(float)((double)(CONCAT44(0x43300000,param_3[4]) ^ 0x80000000) - dVar10);
        puVar7[4] = (uint)((fVar1 * (float)((double)(CONCAT44(0x43300000,param_3[5]) ^ 0x80000000) -
                                           dVar10)) / fVar2);
        puVar7[5] = (uint)((fVar1 * (float)((double)(CONCAT44(0x43300000,param_3[6]) ^ 0x80000000) -
                                           dVar10)) / fVar2);
        puVar7[6] = (uint)((fVar1 * (float)((double)(CONCAT44(0x43300000,param_3[7]) ^ 0x80000000) -
                                           dVar10)) / fVar2);
        FUN_8014200c(puVar7);
      }
    }
    else if (iVar8 < 0x181) {
      if ((iVar8 == 0x176) && (piVar9 != (int *)0x0)) {
        if (param_3[1] == 0) {
          FUN_800ca28c((int)piVar9,4);
        }
        else {
          FUN_800ca2a8((int)piVar9,4);
        }
      }
    }
    else if (iVar8 < 0x183) {
      fVar1 = (float)((double)(CONCAT44(0x43300000,param_3[1]) ^ 0x80000000) - DOUBLE_80574480) /
              FLOAT_80574478;
      if (fVar1 <= FLOAT_8057447c) {
        piVar4[0x28] = (int)FLOAT_80574454;
        piVar4[0x20] = piVar4[0x20] & 0xfdffffff;
      }
      else {
        piVar4[0x28] = (int)fVar1;
        piVar4[0x20] = piVar4[0x20] | 0x2000000;
      }
    }
  }
LAB_80141d00:
  FUN_80255a58();
  return;
}
