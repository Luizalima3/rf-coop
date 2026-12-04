// ===== 800d07ec FUN_800d07ec =====

/* WARNING: Removing unreachable block (ram,0x800d11f0) */
/* WARNING: Removing unreachable block (ram,0x800d11e8) */
/* WARNING: Removing unreachable block (ram,0x800d0804) */
/* WARNING: Removing unreachable block (ram,0x800d07fc) */

undefined4
FUN_800d07ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  
  uVar13 = 1;
  iVar3 = *(int *)(param_9 + 0x48);
  if (iVar3 == 2) {
    uVar11 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          -0x7fc2d608,param_9 + 0x58,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    if (uVar11 == 0) {
      *(undefined4 *)(param_9 + 0x48) = 3;
      fVar1 = FLOAT_80573088;
      *(float *)(param_9 + 0x54) = -*(float *)(param_9 + 0x4c);
      DAT_804863d8[0x7d] = 0;
      if (fVar1 == *(float *)(param_9 + 0x54)) {
        *(undefined4 *)(param_9 + 0x70) = 0xf;
      }
      else {
        *(undefined4 *)(param_9 + 0x70) = 7;
      }
    }
  }
  else if (iVar3 < 2) {
    if (iVar3 == 0) {
      *(undefined4 *)(param_9 + 0x6c) = 0;
      *(undefined4 *)(param_9 + 0x48) = 1;
      iVar3 = FUN_8007dad4(*(int *)(*(int *)(param_9 + 0x20) + 0xac));
      piVar4 = (int *)FUN_800f2a0c(*(int *)(iVar3 + 0xc));
      puVar5 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
      iVar3 = *(int *)(param_9 + 0x20);
      *(undefined4 *)(iVar3 + 500) = 1;
      *(undefined4 *)(iVar3 + 0x1f8) = *puVar5;
      *(undefined4 *)(iVar3 + 0x1fc) = puVar5[1];
      *(undefined4 *)(iVar3 + 0x200) = puVar5[2];
      piVar6 = *(int **)(param_9 + 0x20);
      cVar2 = *(char *)(*piVar4 + 2 + piVar6[0x40] * 0x24);
      if (cVar2 == '\0') {
        dVar17 = FUN_80093d84(piVar6);
        *(float *)(param_9 + 0x4c) = (float)dVar17;
      }
      else if (cVar2 == '\x01') {
        *(float *)(param_9 + 0x4c) = FLOAT_80573088;
      }
      else if (cVar2 == '\x02') {
        FUN_8009364c((int)piVar6);
        (**(code **)(**(int **)(param_9 + 0x20) + 0x54))
                  ((double)FLOAT_80573098,*(int **)(param_9 + 0x20),0,1,0);
        dVar17 = FUN_80093d84(*(int **)(param_9 + 0x20));
        *(float *)(param_9 + 0x4c) = (float)dVar17;
        *(undefined4 *)(param_9 + 0x6c) = 1;
      }
      else {
        *(float *)(param_9 + 0x4c) = FLOAT_80573088;
      }
      *(undefined4 *)(param_9 + 0x54) = *(undefined4 *)(param_9 + 0x4c);
      *(undefined4 *)(param_9 + 0x50) = *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x254);
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x254) = 1;
      (**(code **)(**(int **)(param_9 + 0x20) + 0xa8))(*(int **)(param_9 + 0x20),1);
      (**(code **)(**(int **)(param_9 + 0x20) + 0xa0))(*(int **)(param_9 + 0x20),1);
      pfVar7 = (float *)(**(code **)(**(int **)(param_9 + 0x20) + 0x28))();
      piVar4 = DAT_804863d8;
      pfVar8 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
      local_54 = *pfVar7;
      local_50 = pfVar7[1];
      local_4c = pfVar7[2];
      FUN_802343a4(&local_54,pfVar8,&local_54);
      dVar17 = thunk_FUN_8025f2dc((double)local_54,(double)local_4c);
      if ((float)dVar17 <= FLOAT_8057309c) {
        dVar17 = thunk_FUN_8025f2dc((double)local_54,(double)local_4c);
        if (FLOAT_805730a4 < (float)dVar17) {
          dVar17 = thunk_FUN_8025f2dc((double)local_54,(double)local_4c);
          dVar17 = (double)(float)dVar17;
        }
        else {
          dVar17 = thunk_FUN_8025f2dc((double)local_54,(double)local_4c);
          dVar17 = (double)(FLOAT_805730a0 + (float)dVar17);
        }
      }
      else {
        dVar17 = thunk_FUN_8025f2dc((double)local_54,(double)local_4c);
        dVar17 = (double)((float)dVar17 - FLOAT_805730a0);
      }
      dVar15 = thunk_FUN_8025f2dc((double)(float)piVar4[0x1e],(double)(float)piVar4[0x20]);
      if ((float)dVar15 <= FLOAT_8057309c) {
        dVar15 = thunk_FUN_8025f2dc((double)(float)piVar4[0x1e],(double)(float)piVar4[0x20]);
        if (FLOAT_805730a4 < (float)dVar15) {
          dVar15 = thunk_FUN_8025f2dc((double)(float)piVar4[0x1e],(double)(float)piVar4[0x20]);
          dVar15 = (double)(float)dVar15;
        }
        else {
          dVar15 = thunk_FUN_8025f2dc((double)(float)piVar4[0x1e],(double)(float)piVar4[0x20]);
          dVar15 = (double)(FLOAT_805730a0 + (float)dVar15);
        }
      }
      else {
        dVar15 = thunk_FUN_8025f2dc((double)(float)piVar4[0x1e],(double)(float)piVar4[0x20]);
        dVar15 = (double)((float)dVar15 - FLOAT_805730a0);
      }
      if (dVar17 <= (double)FLOAT_8057309c) {
        if ((double)FLOAT_805730a4 < dVar17) {
          dVar16 = dVar17;
        }
        else {
          dVar16 = (double)(float)((double)FLOAT_805730a0 + dVar17);
        }
      }
      else {
        dVar16 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
      }
      dVar16 = (double)(float)(dVar16 - dVar15);
      if (dVar16 <= (double)FLOAT_8057309c) {
        if (dVar16 < (double)FLOAT_805730a4) {
          dVar16 = (double)(float)(dVar16 + (double)FLOAT_805730a0);
        }
      }
      else {
        dVar16 = (double)(float)(dVar16 - (double)FLOAT_805730a0);
      }
      dVar14 = (double)FLOAT_8057309c;
      if (dVar16 <= dVar14) {
        if (dVar17 <= dVar14) {
          if ((double)FLOAT_805730a4 < dVar17) {
            dVar16 = dVar17;
          }
          else {
            dVar16 = (double)(float)((double)FLOAT_805730a0 + dVar17);
          }
        }
        else {
          dVar16 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
        }
        dVar16 = (double)(float)(dVar16 - dVar15);
        if (dVar16 <= (double)FLOAT_8057309c) {
          if (dVar16 < (double)FLOAT_805730a4) {
            dVar16 = (double)(float)(dVar16 + (double)FLOAT_805730a0);
          }
        }
        else {
          dVar16 = (double)(float)(dVar16 - (double)FLOAT_805730a0);
        }
        dVar14 = (double)FLOAT_805730a4;
        if (dVar14 < dVar16) {
          if (dVar17 <= (double)FLOAT_8057309c) {
            if (dVar17 <= dVar14) {
              dVar17 = (double)(float)((double)FLOAT_805730a0 + dVar17);
            }
          }
          else {
            dVar17 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
          }
          fVar1 = (float)(dVar17 - dVar15);
          if (fVar1 <= FLOAT_8057309c) {
            if (fVar1 < FLOAT_805730a4) {
              fVar1 = fVar1 + FLOAT_805730a0;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_805730a0;
          }
        }
        else {
          if (dVar17 <= (double)FLOAT_8057309c) {
            if (dVar17 <= dVar14) {
              dVar17 = (double)(float)((double)FLOAT_805730a0 + dVar17);
            }
          }
          else {
            dVar17 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
          }
          fVar1 = (float)(dVar17 - dVar15);
          if (fVar1 <= FLOAT_8057309c) {
            if (fVar1 < FLOAT_805730a4) {
              fVar1 = fVar1 + FLOAT_805730a0;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_805730a0;
          }
          fVar1 = FLOAT_805730a0 + fVar1;
        }
      }
      else {
        if (dVar17 <= dVar14) {
          if (dVar17 <= (double)FLOAT_805730a4) {
            dVar17 = (double)(float)((double)FLOAT_805730a0 + dVar17);
          }
        }
        else {
          dVar17 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
        }
        fVar1 = (float)(dVar17 - dVar15);
        if (fVar1 <= FLOAT_8057309c) {
          if (fVar1 < FLOAT_805730a4) {
            fVar1 = fVar1 + FLOAT_805730a0;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805730a0;
        }
        fVar1 = fVar1 - FLOAT_805730a0;
      }
      *(float *)(param_9 + 0x5c) = fVar1;
      *(float *)(param_9 + 0x60) = fVar1;
      *(undefined4 *)(param_9 + 0x68) = *(undefined4 *)(&DAT_803d1aa0 + DAT_805710e0 * 0x6d0);
      piVar6 = (int *)(**(code **)(**(int **)(param_9 + 0x20) + 0x28))();
      piVar4 = DAT_804863d8;
      DAT_804863d8[0x7d] = 1;
      piVar4[0x7e] = *piVar6;
      piVar4[0x7f] = piVar6[1];
      piVar4[0x80] = piVar6[2];
    }
    else if (-1 < iVar3) {
      iVar3 = FUN_800d1218(param_9,(float *)(param_9 + 0x60),&local_64);
      piVar4 = DAT_804863d8;
      if (iVar3 == 0) {
        dVar17 = (double)(**(code **)(*DAT_804863d8 + 0x2c))();
        (**(code **)(*piVar4 + 0x24))((double)(float)((double)local_64 + dVar17),piVar4);
      }
      iVar9 = FUN_800d1218(param_9,(float *)(param_9 + 0x54),&local_64);
      if (iVar9 == 0) {
        dVar17 = (double)(**(code **)(**(int **)(param_9 + 0x20) + 0x2c))();
        (**(code **)(**(int **)(param_9 + 0x20) + 0x24))((double)(float)((double)local_64 + dVar17))
        ;
        dVar17 = (double)(**(code **)(**(int **)(param_9 + 0x20) + 0x2c))();
        if (dVar17 <= (double)FLOAT_8057309c) {
          if (dVar17 <= (double)FLOAT_805730a4) {
            dVar17 = (double)(float)((double)FLOAT_805730a0 + dVar17);
          }
        }
        else {
          dVar17 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
        }
        fVar1 = (float)((double)*(float *)(param_9 + 0x40) + dVar17);
        if (fVar1 <= FLOAT_8057309c) {
          if (fVar1 <= FLOAT_805730a4) {
            fVar1 = FLOAT_805730a0 + fVar1;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805730a0;
        }
        *(float *)(param_9 + 0x40) = fVar1;
      }
      iVar10 = FUN_800d12a0((double)FLOAT_805730a8,(double)FLOAT_805730ac);
      if (((iVar3 != 0) && (iVar9 != 0)) && (iVar10 != 0)) {
        (**(code **)(**(int **)(param_9 + 0x20) + 0xa0))(*(int **)(param_9 + 0x20),0);
        *(undefined4 *)(param_9 + 0x48) = 2;
        uVar11 = *(uint *)(*(int *)(param_9 + 0x20) + 0x25c);
        if (DAT_804863d8[0x292] == 0) {
          iVar3 = 0x2e8;
        }
        else {
          iVar3 = *(int *)(DAT_804863d8[0x292] + 0x74);
        }
        if (iVar3 == 0x2e8) {
          FUN_800970a8(-0x7fc2d608,uVar11);
        }
        else {
          if (DAT_804863d8[0x292] == 0) {
            uVar12 = 0x2e8;
          }
          else {
            uVar12 = *(undefined4 *)(DAT_804863d8[0x292] + 0x74);
          }
          FUN_80097104(-0x7fc2d608,uVar11,uVar12);
        }
      }
    }
  }
  else if (iVar3 == 4) {
    iVar3 = FUN_800d12a0((double)*(float *)(param_9 + 0x68),(double)FLOAT_805730ac);
    if (iVar3 != 0) {
      uVar13 = 0;
      *(undefined4 *)(param_9 + 0x48) = 0;
    }
  }
  else if (iVar3 < 4) {
    iVar3 = FUN_800d1218(param_9,(float *)(param_9 + 0x54),&local_68);
    local_48 = DAT_804890d4;
    local_44 = DAT_804890d8;
    local_40 = DAT_804890dc;
    FUN_802343c8((double)FLOAT_805730b0,&local_48,&local_48);
    dVar17 = (double)(**(code **)(**(int **)(param_9 + 0x20) + 0x2c))();
    local_60 = local_48;
    local_5c = local_44;
    local_58 = local_40;
    dVar15 = FUN_80262704(dVar17);
    dVar15 = (double)(float)dVar15;
    dVar17 = FUN_80262b10(dVar17);
    local_48 = (float)((double)local_60 * dVar15 +
                      (double)(float)((double)local_58 * (double)(float)dVar17));
    local_40 = (float)((double)local_60 * -(double)(float)dVar17 +
                      (double)(float)((double)local_58 * dVar15));
    pfVar7 = (float *)(**(code **)(**(int **)(param_9 + 0x20) + 0x28))();
    FUN_80234380(&local_48,pfVar7,&local_48);
    iVar9 = *(int *)(param_9 + 0x20);
    *(undefined4 *)(iVar9 + 500) = 1;
    *(float *)(iVar9 + 0x1f8) = local_48;
    *(undefined4 *)(iVar9 + 0x1fc) = local_44;
    *(float *)(iVar9 + 0x200) = local_40;
    if (iVar3 == 0) {
      dVar17 = (double)(**(code **)(**(int **)(param_9 + 0x20) + 0x2c))();
      (**(code **)(**(int **)(param_9 + 0x20) + 0x24))((double)(float)((double)local_68 + dVar17));
      dVar17 = (double)(**(code **)(**(int **)(param_9 + 0x20) + 0x2c))();
      if (dVar17 <= (double)FLOAT_8057309c) {
        if (dVar17 <= (double)FLOAT_805730a4) {
          dVar17 = (double)(float)((double)FLOAT_805730a0 + dVar17);
        }
      }
      else {
        dVar17 = (double)(float)(dVar17 - (double)FLOAT_805730a0);
      }
      fVar1 = (float)((double)*(float *)(param_9 + 0x40) + dVar17);
      if (fVar1 <= FLOAT_8057309c) {
        if (fVar1 <= FLOAT_805730a4) {
          fVar1 = FLOAT_805730a0 + fVar1;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805730a0;
      }
      *(float *)(param_9 + 0x40) = fVar1;
    }
    else {
      iVar3 = *(int *)(param_9 + 0x70) + -1;
      *(int *)(param_9 + 0x70) = iVar3;
      if (iVar3 < 0) {
        *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x254) = *(undefined4 *)(param_9 + 0x50);
        (**(code **)(**(int **)(param_9 + 0x20) + 0xa8))(*(int **)(param_9 + 0x20),1);
        (**(code **)(**(int **)(param_9 + 0x20) + 0x98))();
        if (*(int *)(param_9 + 0x6c) != 0) {
          FUN_800936c8(*(int **)(param_9 + 0x20));
        }
        (**(code **)(**(int **)(param_9 + 0x20) + 0xa8))(*(int **)(param_9 + 0x20),0);
        *(undefined4 *)(param_9 + 0x48) = 4;
        *(undefined4 *)(*(int *)(param_9 + 0x20) + 500) = 0;
      }
    }
  }
  return uVar13;
}
