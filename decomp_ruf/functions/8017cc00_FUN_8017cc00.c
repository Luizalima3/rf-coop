// ===== 8017cc00 FUN_8017cc00 =====

/* WARNING: Removing unreachable block (ram,0x8017d0b0) */
/* WARNING: Removing unreachable block (ram,0x8017d0a8) */
/* WARNING: Removing unreachable block (ram,0x8017d0a0) */
/* WARNING: Removing unreachable block (ram,0x8017d098) */
/* WARNING: Removing unreachable block (ram,0x8017d090) */
/* WARNING: Removing unreachable block (ram,0x8017d088) */
/* WARNING: Removing unreachable block (ram,0x8017d080) */
/* WARNING: Removing unreachable block (ram,0x8017d078) */
/* WARNING: Removing unreachable block (ram,0x8017d070) */
/* WARNING: Removing unreachable block (ram,0x8017d068) */
/* WARNING: Removing unreachable block (ram,0x8017cc58) */
/* WARNING: Removing unreachable block (ram,0x8017cc50) */
/* WARNING: Removing unreachable block (ram,0x8017cc48) */
/* WARNING: Removing unreachable block (ram,0x8017cc40) */
/* WARNING: Removing unreachable block (ram,0x8017cc38) */
/* WARNING: Removing unreachable block (ram,0x8017cc30) */
/* WARNING: Removing unreachable block (ram,0x8017cc28) */
/* WARNING: Removing unreachable block (ram,0x8017cc20) */
/* WARNING: Removing unreachable block (ram,0x8017cc18) */
/* WARNING: Removing unreachable block (ram,0x8017cc10) */

void FUN_8017cc00(undefined8 param_1,double param_2,double param_3,double param_4,undefined4 param_5
                 ,undefined4 param_6,float *param_7)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  double dVar10;
  double extraout_f1;
  double dVar11;
  double dVar12;
  double in_f22;
  double dVar13;
  double in_f23;
  double dVar14;
  double in_f24;
  double dVar15;
  double in_f25;
  double dVar16;
  double in_f26;
  double dVar17;
  double in_f27;
  double in_f28;
  double in_f29;
  double dVar18;
  double in_f30;
  double dVar19;
  double in_f31;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar20;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  uVar20 = FUN_80255a00();
  puVar9 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
  local_d8 = *param_7;
  local_d0 = param_7[2];
  dVar19 = (double)(float)(extraout_f1 * extraout_f1);
  dVar13 = (double)FLOAT_80575028;
  dVar18 = (double)(float)(param_4 - param_3);
  dVar14 = (double)FLOAT_80575040;
  dVar15 = (double)FLOAT_8057503c;
  local_d4 = FLOAT_80575028;
  uVar8 = 0;
  dVar16 = (double)FLOAT_80575038;
  dVar17 = (double)FLOAT_8057502c;
  do {
    puVar7 = (undefined4 *)*puVar9;
    while (puVar7 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar7;
      piVar5 = (int *)puVar7[2];
      puVar7 = puVar6;
      if ((int)(piVar5[0x2b] << 1 | (uint)piVar5[0x2b] >> 0x1f) < 0) {
        bVar1 = false;
        bVar2 = false;
        pfVar3 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
        local_e4 = *pfVar3;
        local_dc = pfVar3[2];
        local_e0 = (float)dVar13;
        iVar4 = piVar5[0x20];
        if (((iVar4 == 0) && (piVar5[0x21] == 0)) || (iVar4 == 2)) {
          dVar11 = FUN_802344c0(&local_d8,&local_e4);
          if (dVar11 < dVar19) {
            bVar1 = true;
          }
        }
        else if (iVar4 == 7) {
          bVar1 = true;
          bVar2 = true;
        }
        if (bVar1) {
          local_f0 = local_e4;
          local_ec = local_e0;
          local_e8 = local_dc;
          FUN_802343a4(&local_f0,param_7,&local_f0);
          local_100 = (float)dVar13;
          local_104 = (float)dVar13;
          local_108 = (float)dVar13;
          FUN_802343e4((float *)uVar20,&local_108);
          dVar11 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
          if ((double)(float)dVar11 <= dVar16) {
            dVar11 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
            if (dVar14 < (double)(float)dVar11) {
              dVar11 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
              dVar11 = (double)(float)dVar11;
            }
            else {
              dVar11 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
              dVar11 = (double)(float)(dVar15 + (double)(float)dVar11);
            }
          }
          else {
            dVar11 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
            dVar11 = (double)(float)((double)(float)dVar11 - dVar15);
          }
          local_f4 = (float)dVar13;
          local_f8 = (float)dVar13;
          local_fc = (float)dVar13;
          FUN_802343e4(&local_f0,&local_fc);
          dVar12 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
          if ((double)(float)dVar12 <= dVar16) {
            dVar12 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
            if (dVar14 < (double)(float)dVar12) {
              dVar12 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
              dVar12 = (double)(float)dVar12;
            }
            else {
              dVar12 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
              dVar12 = (double)(float)(dVar15 + (double)(float)dVar12);
            }
          }
          else {
            dVar12 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
            dVar12 = (double)(float)((double)(float)dVar12 - dVar15);
          }
          if (dVar11 <= dVar16) {
            if (dVar14 < dVar11) {
              dVar10 = dVar11;
            }
            else {
              dVar10 = (double)(float)(dVar15 + dVar11);
            }
          }
          else {
            dVar10 = (double)(float)(dVar11 - dVar15);
          }
          dVar10 = (double)(float)(dVar10 - dVar12);
          if (dVar10 <= dVar16) {
            if (dVar10 < dVar14) {
              dVar10 = (double)(float)(dVar10 + dVar15);
            }
          }
          else {
            dVar10 = (double)(float)(dVar10 - dVar15);
          }
          if (dVar10 <= dVar16) {
            if (dVar11 <= dVar16) {
              if (dVar14 < dVar11) {
                dVar10 = dVar11;
              }
              else {
                dVar10 = (double)(float)(dVar15 + dVar11);
              }
            }
            else {
              dVar10 = (double)(float)(dVar11 - dVar15);
            }
            dVar10 = (double)(float)(dVar10 - dVar12);
            if (dVar10 <= dVar16) {
              if (dVar10 < dVar14) {
                dVar10 = (double)(float)(dVar10 + dVar15);
              }
            }
            else {
              dVar10 = (double)(float)(dVar10 - dVar15);
            }
            if (dVar14 < dVar10) {
              if (dVar11 <= dVar16) {
                if (dVar11 <= dVar14) {
                  dVar11 = (double)(float)(dVar15 + dVar11);
                }
              }
              else {
                dVar11 = (double)(float)(dVar11 - dVar15);
              }
              dVar11 = (double)(float)(dVar11 - dVar12);
              if (dVar11 <= dVar16) {
                if (dVar11 < dVar14) {
                  dVar11 = (double)(float)(dVar11 + dVar15);
                }
              }
              else {
                dVar11 = (double)(float)(dVar11 - dVar15);
              }
            }
            else {
              if (dVar11 <= dVar16) {
                if (dVar11 <= dVar14) {
                  dVar11 = (double)(float)(dVar15 + dVar11);
                }
              }
              else {
                dVar11 = (double)(float)(dVar11 - dVar15);
              }
              dVar11 = (double)(float)(dVar11 - dVar12);
              if (dVar11 <= dVar16) {
                if (dVar11 < dVar14) {
                  dVar11 = (double)(float)(dVar11 + dVar15);
                }
              }
              else {
                dVar11 = (double)(float)(dVar11 - dVar15);
              }
              dVar11 = (double)(float)(dVar15 + dVar11);
            }
          }
          else {
            if (dVar11 <= dVar16) {
              if (dVar11 <= dVar14) {
                dVar11 = (double)(float)(dVar15 + dVar11);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - dVar15);
            }
            dVar11 = (double)(float)(dVar11 - dVar12);
            if (dVar11 <= dVar16) {
              if (dVar11 < dVar14) {
                dVar11 = (double)(float)(dVar11 + dVar15);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - dVar15);
            }
            dVar11 = (double)(float)(dVar11 - dVar15);
          }
          if (((double)(float)(dVar17 * (double)(float)ABS(dVar11)) <= param_2) || (bVar2)) {
            dVar11 = FUN_80040a00();
            FUN_8017fbd8((double)(float)(param_3 + (double)(float)(dVar18 * dVar11)),piVar5,param_7)
            ;
          }
        }
      }
    }
    uVar8 = uVar8 + 1;
    puVar9 = puVar9 + 7;
  } while (uVar8 < 4);
  FUN_80255a4c();
  return;
}
