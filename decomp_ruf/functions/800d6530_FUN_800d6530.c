// ===== 800d6530 FUN_800d6530 =====

/* WARNING: Removing unreachable block (ram,0x800d6a88) */
/* WARNING: Removing unreachable block (ram,0x800d6a80) */
/* WARNING: Removing unreachable block (ram,0x800d6a78) */
/* WARNING: Removing unreachable block (ram,0x800d6550) */
/* WARNING: Removing unreachable block (ram,0x800d6548) */
/* WARNING: Removing unreachable block (ram,0x800d6540) */

undefined4 FUN_800d6530(int param_1)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  iVar3 = FUN_800c38bc((int)DAT_804863d8);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_4c = *pfVar5;
    local_48 = pfVar5[1];
    local_44 = pfVar5[2];
    uVar6 = FUN_800d2a0c(param_1 + 0x24,&local_4c);
    if (uVar6 != 0) {
      local_58 = *(float *)(param_1 + 0x2c);
      local_54 = *(float *)(param_1 + 0x30);
      local_50 = *(float *)(param_1 + 0x34);
      FUN_802343a4(&local_58,&local_4c,&local_58);
      local_54 = FLOAT_805731b0;
      dVar8 = FUN_80234428(&local_58);
      if ((double)FLOAT_805731b4 <= dVar8) {
        bVar2 = false;
        if (((FLOAT_805731b0 == local_58) && (FLOAT_805731b0 == local_54)) &&
           (FLOAT_805731b0 == local_50)) {
          bVar2 = true;
        }
        if (!bVar2) {
          FUN_802343e4(&local_58,&local_58);
        }
        local_64 = DAT_804890d4;
        local_60 = DAT_804890d8;
        local_5c = DAT_804890dc;
        dVar9 = (double)(**(code **)(*DAT_804863d8 + 0x2c))();
        local_70 = local_64;
        local_6c = local_60;
        local_68 = local_5c;
        dVar10 = FUN_80262704(dVar9);
        dVar10 = (double)(float)dVar10;
        dVar9 = FUN_80262b10(dVar9);
        local_80 = FLOAT_805731b0;
        local_84 = FLOAT_805731b0;
        local_64 = (float)((double)local_70 * dVar10 +
                          (double)(float)((double)local_68 * (double)(float)dVar9));
        local_88 = FLOAT_805731b0;
        local_5c = (float)((double)local_70 * -(double)(float)dVar9 +
                          (double)(float)((double)local_68 * dVar10));
        FUN_802343e4(&local_64,&local_88);
        dVar9 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
        if ((float)dVar9 <= FLOAT_805731b8) {
          dVar9 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
          if (FLOAT_805731c0 < (float)dVar9) {
            dVar9 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
            dVar9 = (double)(float)dVar9;
          }
          else {
            dVar9 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
            dVar9 = (double)(FLOAT_805731bc + (float)dVar9);
          }
        }
        else {
          dVar9 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
          dVar9 = (double)((float)dVar9 - FLOAT_805731bc);
        }
        local_74 = FLOAT_805731b0;
        local_78 = FLOAT_805731b0;
        local_7c = FLOAT_805731b0;
        FUN_802343e4(&local_58,&local_7c);
        dVar10 = thunk_FUN_8025f2dc((double)local_7c,(double)local_74);
        if ((float)dVar10 <= FLOAT_805731b8) {
          dVar10 = thunk_FUN_8025f2dc((double)local_7c,(double)local_74);
          if (FLOAT_805731c0 < (float)dVar10) {
            dVar10 = thunk_FUN_8025f2dc((double)local_7c,(double)local_74);
            dVar10 = (double)(float)dVar10;
          }
          else {
            dVar10 = thunk_FUN_8025f2dc((double)local_7c,(double)local_74);
            dVar10 = (double)(FLOAT_805731bc + (float)dVar10);
          }
        }
        else {
          dVar10 = thunk_FUN_8025f2dc((double)local_7c,(double)local_74);
          dVar10 = (double)((float)dVar10 - FLOAT_805731bc);
        }
        if (dVar9 <= (double)FLOAT_805731b8) {
          if ((double)FLOAT_805731c0 < dVar9) {
            dVar11 = dVar9;
          }
          else {
            dVar11 = (double)(float)((double)FLOAT_805731bc + dVar9);
          }
        }
        else {
          dVar11 = (double)(float)(dVar9 - (double)FLOAT_805731bc);
        }
        dVar11 = (double)(float)(dVar11 - dVar10);
        if (dVar11 <= (double)FLOAT_805731b8) {
          if (dVar11 < (double)FLOAT_805731c0) {
            dVar11 = (double)(float)(dVar11 + (double)FLOAT_805731bc);
          }
        }
        else {
          dVar11 = (double)(float)(dVar11 - (double)FLOAT_805731bc);
        }
        dVar7 = (double)FLOAT_805731b8;
        if (dVar11 <= dVar7) {
          if (dVar9 <= dVar7) {
            if ((double)FLOAT_805731c0 < dVar9) {
              dVar11 = dVar9;
            }
            else {
              dVar11 = (double)(float)((double)FLOAT_805731bc + dVar9);
            }
          }
          else {
            dVar11 = (double)(float)(dVar9 - (double)FLOAT_805731bc);
          }
          dVar11 = (double)(float)(dVar11 - dVar10);
          if (dVar11 <= (double)FLOAT_805731b8) {
            if (dVar11 < (double)FLOAT_805731c0) {
              dVar11 = (double)(float)(dVar11 + (double)FLOAT_805731bc);
            }
          }
          else {
            dVar11 = (double)(float)(dVar11 - (double)FLOAT_805731bc);
          }
          dVar7 = (double)FLOAT_805731c0;
          if (dVar7 < dVar11) {
            if (dVar9 <= (double)FLOAT_805731b8) {
              if (dVar9 <= dVar7) {
                dVar9 = (double)(float)((double)FLOAT_805731bc + dVar9);
              }
            }
            else {
              dVar9 = (double)(float)(dVar9 - (double)FLOAT_805731bc);
            }
            fVar1 = (float)(dVar9 - dVar10);
            if (fVar1 <= FLOAT_805731b8) {
              if (fVar1 < FLOAT_805731c0) {
                fVar1 = fVar1 + FLOAT_805731bc;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_805731bc;
            }
          }
          else {
            if (dVar9 <= (double)FLOAT_805731b8) {
              if (dVar9 <= dVar7) {
                dVar9 = (double)(float)((double)FLOAT_805731bc + dVar9);
              }
            }
            else {
              dVar9 = (double)(float)(dVar9 - (double)FLOAT_805731bc);
            }
            fVar1 = (float)(dVar9 - dVar10);
            if (fVar1 <= FLOAT_805731b8) {
              if (fVar1 < FLOAT_805731c0) {
                fVar1 = fVar1 + FLOAT_805731bc;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_805731bc;
            }
            fVar1 = FLOAT_805731bc + fVar1;
          }
        }
        else {
          if (dVar9 <= dVar7) {
            if (dVar9 <= (double)FLOAT_805731c0) {
              dVar9 = (double)(float)((double)FLOAT_805731bc + dVar9);
            }
          }
          else {
            dVar9 = (double)(float)(dVar9 - (double)FLOAT_805731bc);
          }
          fVar1 = (float)(dVar9 - dVar10);
          if (fVar1 <= FLOAT_805731b8) {
            if (fVar1 < FLOAT_805731c0) {
              fVar1 = fVar1 + FLOAT_805731bc;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_805731bc;
          }
          fVar1 = fVar1 - FLOAT_805731bc;
        }
        if (FLOAT_805731c4 < ABS(fVar1)) {
          if ((FLOAT_805731c8 <= ABS(fVar1)) && (dVar8 <= (double)FLOAT_805731cc)) {
            uVar4 = 1;
          }
        }
        else {
          uVar4 = 1;
        }
      }
      else {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}
