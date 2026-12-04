// ===== 800959e0 FUN_800959e0 =====

/* WARNING: Removing unreachable block (ram,0x80095f38) */
/* WARNING: Removing unreachable block (ram,0x80095f30) */
/* WARNING: Removing unreachable block (ram,0x80095f28) */
/* WARNING: Removing unreachable block (ram,0x80095f20) */
/* WARNING: Removing unreachable block (ram,0x80095f18) */
/* WARNING: Removing unreachable block (ram,0x80095f10) */
/* WARNING: Removing unreachable block (ram,0x80095f08) */
/* WARNING: Removing unreachable block (ram,0x80095f00) */
/* WARNING: Removing unreachable block (ram,0x80095ef8) */
/* WARNING: Removing unreachable block (ram,0x80095a30) */
/* WARNING: Removing unreachable block (ram,0x80095a28) */
/* WARNING: Removing unreachable block (ram,0x80095a20) */
/* WARNING: Removing unreachable block (ram,0x80095a18) */
/* WARNING: Removing unreachable block (ram,0x80095a10) */
/* WARNING: Removing unreachable block (ram,0x80095a08) */
/* WARNING: Removing unreachable block (ram,0x80095a00) */
/* WARNING: Removing unreachable block (ram,0x800959f8) */
/* WARNING: Removing unreachable block (ram,0x800959f0) */

void FUN_800959e0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double in_f23;
  double in_f24;
  double dVar14;
  double in_f25;
  double dVar15;
  double in_f26;
  double dVar16;
  double in_f27;
  double dVar17;
  double in_f28;
  double dVar18;
  double in_f29;
  double dVar19;
  double in_f30;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined1 local_cc;
  undefined1 local_cb;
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
  iVar3 = FUN_802559f0();
  *(undefined2 *)(iVar3 + 0x100) = *(undefined2 *)(iVar3 + 0xbe);
  uVar4 = FUN_80095f58(iVar3);
  if (uVar4 == 0) {
    dVar14 = (double)FLOAT_80572a38;
    dVar15 = (double)FLOAT_80572a58;
    dVar16 = (double)FLOAT_80572a5c;
    dVar17 = (double)FLOAT_80572a60;
    iVar10 = 0;
    dVar18 = (double)FLOAT_80572a50;
    dVar19 = (double)FLOAT_80572a6c;
    dVar20 = (double)FLOAT_80572a68;
    dVar21 = (double)FLOAT_80572a64;
    for (uVar4 = 0; uVar4 < *(byte *)(iVar3 + 6); uVar4 = uVar4 + 1) {
      local_e0 = (float)dVar14;
      local_dc = (float)dVar14;
      local_d8 = (float)dVar14;
      local_d4 = (float)dVar14;
      local_d0 = 0;
      local_cc = 0;
      local_cb = 0;
      iVar5 = FUN_80095ff0(iVar3,&local_e0,uVar4);
      if ((iVar5 == 0) ||
         (piVar6 = FUN_800eb4f0((int)*(char *)(iVar3 + (uint)*(byte *)((uint)*(byte *)(iVar3 + 5) *
                                                                       0x10 + iVar10 + iVar3 + 0x4c)
                                              + 7),*(undefined4 *)(iVar3 + 0xf8),&local_e0,iVar3),
         piVar6 == (int *)0x0)) break;
      FUN_80095f84(iVar3,(int)piVar6);
      piVar6[0x5b] = (int)(float)((double)(float)piVar6[0x5b] + dVar15);
      if (piVar6[0x52] < 0) {
        piVar6[0x96] = 0;
      }
      else {
        piVar6[0x33] = 1;
        piVar6[0x94] = (int)(float)dVar16;
        piVar6[0x34] = (int)(float)dVar16;
      }
      piVar6[0x52] = piVar6[0x52] | 0x2000000;
      puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x28))(piVar6);
      local_ec = *puVar7;
      local_e8 = (float)((double)(float)piVar6[0x2d] * dVar17 + (double)(float)puVar7[1]);
      local_e4 = (float)((double)(float)puVar7[2] + dVar18);
      FUN_800d783c(0x74,&local_ec,&DAT_804b15c0,(float *)&DAT_804890c8);
      *(int *)(iVar3 + 0xf8) = *(int *)(iVar3 + 0xf8) + 1;
      cVar1 = *(char *)(iVar3 + (uint)*(byte *)((uint)*(byte *)(iVar3 + 5) * 0x10 + iVar10 + iVar3 +
                                               0x4c) + 7);
      (&DAT_8048645c)[cVar1] = (&DAT_8048645c)[cVar1] | 1;
      piVar2 = DAT_804863d8;
      if (-1 < piVar6[0x52]) {
        pfVar8 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
        pfVar9 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
        local_f8 = *pfVar9;
        local_f4 = pfVar9[1];
        local_f0 = pfVar9[2];
        FUN_802343a4(&local_f8,pfVar8,&local_f8);
        dVar12 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
        if ((double)(float)dVar12 <= dVar21) {
          dVar12 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
          if (dVar19 < (double)(float)dVar12) {
            dVar12 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
            dVar12 = (double)(float)dVar12;
          }
          else {
            dVar12 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
            dVar12 = (double)(float)(dVar20 + (double)(float)dVar12);
          }
        }
        else {
          dVar12 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
          dVar12 = (double)(float)((double)(float)dVar12 - dVar20);
        }
        dVar13 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
        if ((double)(float)dVar13 <= dVar21) {
          dVar13 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
          if (dVar19 < (double)(float)dVar13) {
            dVar13 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
            dVar13 = (double)(float)dVar13;
          }
          else {
            dVar13 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
            dVar13 = (double)(float)(dVar20 + (double)(float)dVar13);
          }
        }
        else {
          dVar13 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
          dVar13 = (double)(float)((double)(float)dVar13 - dVar20);
        }
        if (dVar12 <= dVar21) {
          if (dVar19 < dVar12) {
            dVar11 = dVar12;
          }
          else {
            dVar11 = (double)(float)(dVar20 + dVar12);
          }
        }
        else {
          dVar11 = (double)(float)(dVar12 - dVar20);
        }
        dVar11 = (double)(float)(dVar11 - dVar13);
        if (dVar11 <= dVar21) {
          if (dVar11 < dVar19) {
            dVar11 = (double)(float)(dVar11 + dVar20);
          }
        }
        else {
          dVar11 = (double)(float)(dVar11 - dVar20);
        }
        if (dVar11 <= dVar21) {
          if (dVar12 <= dVar21) {
            if (dVar19 < dVar12) {
              dVar11 = dVar12;
            }
            else {
              dVar11 = (double)(float)(dVar20 + dVar12);
            }
          }
          else {
            dVar11 = (double)(float)(dVar12 - dVar20);
          }
          dVar11 = (double)(float)(dVar11 - dVar13);
          if (dVar11 <= dVar21) {
            if (dVar11 < dVar19) {
              dVar11 = (double)(float)(dVar11 + dVar20);
            }
          }
          else {
            dVar11 = (double)(float)(dVar11 - dVar20);
          }
          if (dVar19 < dVar11) {
            if (dVar12 <= dVar21) {
              if (dVar12 <= dVar19) {
                dVar12 = (double)(float)(dVar20 + dVar12);
              }
            }
            else {
              dVar12 = (double)(float)(dVar12 - dVar20);
            }
            dVar12 = (double)(float)(dVar12 - dVar13);
            if (dVar12 <= dVar21) {
              if (dVar12 < dVar19) {
                dVar12 = (double)(float)(dVar12 + dVar20);
              }
            }
            else {
              dVar12 = (double)(float)(dVar12 - dVar20);
            }
          }
          else {
            if (dVar12 <= dVar21) {
              if (dVar12 <= dVar19) {
                dVar12 = (double)(float)(dVar20 + dVar12);
              }
            }
            else {
              dVar12 = (double)(float)(dVar12 - dVar20);
            }
            dVar12 = (double)(float)(dVar12 - dVar13);
            if (dVar12 <= dVar21) {
              if (dVar12 < dVar19) {
                dVar12 = (double)(float)(dVar12 + dVar20);
              }
            }
            else {
              dVar12 = (double)(float)(dVar12 - dVar20);
            }
            dVar12 = (double)(float)(dVar20 + dVar12);
          }
        }
        else {
          if (dVar12 <= dVar21) {
            if (dVar12 <= dVar19) {
              dVar12 = (double)(float)(dVar20 + dVar12);
            }
          }
          else {
            dVar12 = (double)(float)(dVar12 - dVar20);
          }
          dVar12 = (double)(float)(dVar12 - dVar13);
          if (dVar12 <= dVar21) {
            if (dVar12 < dVar19) {
              dVar12 = (double)(float)(dVar12 + dVar20);
            }
          }
          else {
            dVar12 = (double)(float)(dVar12 - dVar20);
          }
          dVar12 = (double)(float)(dVar12 - dVar20);
        }
        (**(code **)(*piVar6 + 0x24))(dVar12,piVar6);
      }
      iVar10 = iVar10 + 4;
      DAT_805711b8 = DAT_805711b8 + 1;
    }
  }
  FUN_80255a3c();
  return;
}
