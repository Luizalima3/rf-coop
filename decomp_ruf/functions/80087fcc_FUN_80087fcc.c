// ===== 80087fcc FUN_80087fcc =====

/* WARNING: Removing unreachable block (ram,0x80088a58) */
/* WARNING: Removing unreachable block (ram,0x80088a50) */
/* WARNING: Removing unreachable block (ram,0x80088a48) */
/* WARNING: Removing unreachable block (ram,0x80088a40) */
/* WARNING: Removing unreachable block (ram,0x80088a38) */
/* WARNING: Removing unreachable block (ram,0x80088a30) */
/* WARNING: Removing unreachable block (ram,0x80088004) */
/* WARNING: Removing unreachable block (ram,0x80087ffc) */
/* WARNING: Removing unreachable block (ram,0x80087ff4) */
/* WARNING: Removing unreachable block (ram,0x80087fec) */
/* WARNING: Removing unreachable block (ram,0x80087fe4) */
/* WARNING: Removing unreachable block (ram,0x80087fdc) */

void FUN_80087fcc(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double in_f26;
  double in_f27;
  double dVar22;
  double in_f28;
  double dVar23;
  double in_f29;
  double dVar24;
  double in_f30;
  double dVar25;
  double in_f31;
  double dVar26;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar27;
  char local_114;
  char local_113;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  uint local_d4;
  float local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  int local_b0;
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
  uVar27 = FUN_802559d8();
  iVar5 = (int)((ulonglong)uVar27 >> 0x20);
  iVar6 = FUN_80037914(param_3);
  local_b0 = *(int *)(iVar6 + 8);
  dVar26 = (double)FLOAT_80572908;
  dVar23 = (double)FLOAT_8057291c;
  iVar16 = 0;
  dVar24 = (double)FLOAT_80572918;
  dVar25 = (double)FLOAT_80572910;
  dVar22 = (double)FLOAT_80572934;
  do {
    if (local_b0 <= iVar16) {
      FUN_80255a24();
      return;
    }
    iVar4 = *(int *)uVar27;
    if (iVar4 == 0x10) {
      uVar7 = FUN_80177238(iVar5,iVar16);
joined_r0x800880fc:
      if (uVar7 != 0) {
LAB_80088100:
        iVar4 = FUN_80037988(iVar6,iVar16);
        iVar4 = FUN_800b6750(iVar4);
        iVar17 = *(int *)(iVar4 + 8);
        bVar1 = false;
        iVar4 = *(int *)(iVar4 + 0xc);
        for (iVar15 = 0; iVar15 < iVar17; iVar15 = iVar15 + 1) {
          uVar7 = 0;
          iVar8 = FUN_8025bfcc(iVar4,-0x7fcc84c3,1);
          if (iVar8 == 0) {
            uVar7 = 2;
            bVar1 = true;
          }
          else {
            iVar8 = FUN_8025bfcc(iVar4,-0x7fcc84d3,1);
            if (iVar8 == 0) {
              uVar7 = 1;
              bVar1 = true;
            }
            else {
              iVar8 = FUN_8025bfcc(iVar4,-0x7fcc84ce,1);
              if (iVar8 == 0) {
                uVar7 = 4;
                bVar1 = true;
              }
              else {
                iVar8 = FUN_8025bfcc(iVar4,-0x7fcc84c1,1);
                if (iVar8 == 0) {
                  uVar7 = 1;
                  bVar1 = false;
                }
                else {
                  iVar8 = FUN_8025bfcc(iVar4,-0x7fcc84bf,1);
                  if (iVar8 == 0) {
                    uVar7 = 2;
                    bVar1 = false;
                  }
                }
              }
            }
          }
          if (uVar7 != 0) {
            FUN_8025bdf4((int)&local_114,iVar4 + 2,2);
            uVar14 = ((int)local_113 + (local_114 + -0x30) * 10) - 0x30;
            if (((*(int *)uVar27 != 0) || (DAT_80492833 != '\0')) || (uVar14 != 10)) {
              uVar13 = 0;
              uVar9 = FUN_802550d4(iVar4);
              if (5 < uVar9) {
                uVar13 = (int)*(char *)(iVar4 + 5) - 0x30;
              }
              if (bVar1) {
                puVar12 = (uint *)0x0;
                iVar8 = 0;
                iVar18 = 3;
                do {
                  iVar10 = iVar5 + iVar8;
                  if (*(int *)(iVar10 + 0x2294) != 0) {
                    if (*(int *)(iVar10 + 0x2294) == 1) {
                      if (uVar14 == *(uint *)(iVar10 + 0x2298)) {
                        puVar12 = (uint *)(iVar10 + 0x2294);
                        break;
                      }
                    }
                    else if ((uVar14 == *(uint *)(iVar10 + 0x2298)) &&
                            (uVar13 == *(uint *)(iVar10 + 0x229c))) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                  }
                  iVar10 = iVar5 + iVar8 + 0xa8;
                  if (*(int *)(iVar10 + 0x2294) != 0) {
                    if (*(int *)(iVar10 + 0x2294) == 1) {
                      if (uVar14 == *(uint *)(iVar10 + 0x2298)) {
                        puVar12 = (uint *)(iVar10 + 0x2294);
                        break;
                      }
                    }
                    else if ((uVar14 == *(uint *)(iVar10 + 0x2298)) &&
                            (uVar13 == *(uint *)(iVar10 + 0x229c))) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                  }
                  iVar10 = iVar5 + iVar8 + 0x150;
                  if (*(int *)(iVar10 + 0x2294) != 0) {
                    if (*(int *)(iVar10 + 0x2294) == 1) {
                      if (uVar14 == *(uint *)(iVar10 + 0x2298)) {
                        puVar12 = (uint *)(iVar10 + 0x2294);
                        break;
                      }
                    }
                    else if ((uVar14 == *(uint *)(iVar10 + 0x2298)) &&
                            (uVar13 == *(uint *)(iVar10 + 0x229c))) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                  }
                  iVar10 = iVar5 + iVar8 + 0x1f8;
                  if (*(int *)(iVar10 + 0x2294) != 0) {
                    if (*(int *)(iVar10 + 0x2294) == 1) {
                      if (uVar14 == *(uint *)(iVar10 + 0x2298)) {
                        puVar12 = (uint *)(iVar10 + 0x2294);
                        break;
                      }
                    }
                    else if ((uVar14 == *(uint *)(iVar10 + 0x2298)) &&
                            (uVar13 == *(uint *)(iVar10 + 0x229c))) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                  }
                  iVar8 = iVar8 + 0x2a0;
                  iVar18 = iVar18 + -1;
                } while (iVar18 != 0);
                if (puVar12 == (uint *)0x0) {
                  iVar8 = 0;
                  iVar18 = 2;
                  do {
                    if (*(int *)(iVar5 + iVar8 + 0x2294) == 0) {
                      puVar12 = (uint *)(iVar5 + iVar8 + 0x2294);
                      break;
                    }
                    iVar10 = iVar5 + iVar8 + 0xa8;
                    if (*(int *)(iVar10 + 0x2294) == 0) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                    iVar10 = iVar5 + iVar8 + 0x150;
                    if (*(int *)(iVar10 + 0x2294) == 0) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                    iVar10 = iVar5 + iVar8 + 0x1f8;
                    if (*(int *)(iVar10 + 0x2294) == 0) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                    iVar10 = iVar5 + iVar8 + 0x2a0;
                    if (*(int *)(iVar10 + 0x2294) == 0) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                    iVar10 = iVar5 + iVar8 + 0x348;
                    if (*(int *)(iVar10 + 0x2294) == 0) {
                      puVar12 = (uint *)(iVar10 + 0x2294);
                      break;
                    }
                    iVar8 = iVar8 + 0x3f0;
                    iVar18 = iVar18 + -1;
                  } while (iVar18 != 0);
                }
                *puVar12 = *puVar12 | uVar7;
                puVar12[1] = uVar14;
                if (uVar7 != 1) {
                  puVar12[2] = uVar13;
                }
                local_bc = *(float *)(iVar4 + 0x2c);
                bVar2 = false;
                local_b4 = *(float *)(iVar4 + 0x34);
                local_b8 = (float)dVar26;
                if ((dVar26 == (double)local_bc) && (dVar26 == (double)local_b4)) {
                  bVar2 = true;
                }
                if (!bVar2) {
                  FUN_802343e4(&local_bc,&local_bc);
                }
                if (uVar7 == 4) {
                  puVar12[0x28] =
                       (uint)(float)(dVar22 * (double)(*(float *)(iVar4 + 0x14) +
                                                      *(float *)(iVar4 + 0x20)));
                  puVar12[0x29] =
                       (uint)(float)(dVar22 * (double)(*(float *)(iVar4 + 0x1c) +
                                                      *(float *)(iVar4 + 0x28)));
                  local_108 = (float)dVar26;
                  local_10c = (float)dVar26;
                  local_110 = (float)dVar26;
                  FUN_802343e4(&local_bc,&local_110);
                  dVar20 = thunk_FUN_8025f2dc((double)local_110,(double)local_108);
                  if ((double)(float)dVar20 <= dVar25) {
                    dVar20 = thunk_FUN_8025f2dc((double)local_110,(double)local_108);
                    if (dVar23 < (double)(float)dVar20) {
                      dVar20 = thunk_FUN_8025f2dc((double)local_110,(double)local_108);
                      dVar20 = (double)(float)dVar20;
                    }
                    else {
                      dVar20 = thunk_FUN_8025f2dc((double)local_110,(double)local_108);
                      dVar20 = (double)(float)(dVar24 + (double)(float)dVar20);
                    }
                  }
                  else {
                    dVar20 = thunk_FUN_8025f2dc((double)local_110,(double)local_108);
                    dVar20 = (double)(float)((double)(float)dVar20 - dVar24);
                  }
                  local_fc = (float)dVar26;
                  local_100 = (float)dVar26;
                  local_104 = (float)dVar26;
                  FUN_802343e4((float *)&DAT_804890d4,&local_104);
                  dVar21 = thunk_FUN_8025f2dc((double)local_104,(double)local_fc);
                  if ((double)(float)dVar21 <= dVar25) {
                    dVar21 = thunk_FUN_8025f2dc((double)local_104,(double)local_fc);
                    if (dVar23 < (double)(float)dVar21) {
                      dVar21 = thunk_FUN_8025f2dc((double)local_104,(double)local_fc);
                      dVar21 = (double)(float)dVar21;
                    }
                    else {
                      dVar21 = thunk_FUN_8025f2dc((double)local_104,(double)local_fc);
                      dVar21 = (double)(float)(dVar24 + (double)(float)dVar21);
                    }
                  }
                  else {
                    dVar21 = thunk_FUN_8025f2dc((double)local_104,(double)local_fc);
                    dVar21 = (double)(float)((double)(float)dVar21 - dVar24);
                  }
                  if (dVar20 <= dVar25) {
                    if (dVar23 < dVar20) {
                      dVar19 = dVar20;
                    }
                    else {
                      dVar19 = (double)(float)(dVar24 + dVar20);
                    }
                  }
                  else {
                    dVar19 = (double)(float)(dVar20 - dVar24);
                  }
                  dVar19 = (double)(float)(dVar19 - dVar21);
                  if (dVar19 <= dVar25) {
                    if (dVar19 < dVar23) {
                      dVar19 = (double)(float)(dVar19 + dVar24);
                    }
                  }
                  else {
                    dVar19 = (double)(float)(dVar19 - dVar24);
                  }
                  if (dVar19 <= dVar25) {
                    if (dVar20 <= dVar25) {
                      if (dVar23 < dVar20) {
                        dVar19 = dVar20;
                      }
                      else {
                        dVar19 = (double)(float)(dVar24 + dVar20);
                      }
                    }
                    else {
                      dVar19 = (double)(float)(dVar20 - dVar24);
                    }
                    dVar19 = (double)(float)(dVar19 - dVar21);
                    if (dVar19 <= dVar25) {
                      if (dVar19 < dVar23) {
                        dVar19 = (double)(float)(dVar19 + dVar24);
                      }
                    }
                    else {
                      dVar19 = (double)(float)(dVar19 - dVar24);
                    }
                    if (dVar23 < dVar19) {
                      if (dVar20 <= dVar25) {
                        if (dVar20 <= dVar23) {
                          dVar20 = (double)(float)(dVar24 + dVar20);
                        }
                      }
                      else {
                        dVar20 = (double)(float)(dVar20 - dVar24);
                      }
                      dVar20 = (double)(float)(dVar20 - dVar21);
                      if (dVar20 <= dVar25) {
                        if (dVar20 < dVar23) {
                          dVar20 = (double)(float)(dVar20 + dVar24);
                        }
                      }
                      else {
                        dVar20 = (double)(float)(dVar20 - dVar24);
                      }
                    }
                    else {
                      if (dVar20 <= dVar25) {
                        if (dVar20 <= dVar23) {
                          dVar20 = (double)(float)(dVar24 + dVar20);
                        }
                      }
                      else {
                        dVar20 = (double)(float)(dVar20 - dVar24);
                      }
                      dVar20 = (double)(float)(dVar20 - dVar21);
                      if (dVar20 <= dVar25) {
                        if (dVar20 < dVar23) {
                          dVar20 = (double)(float)(dVar20 + dVar24);
                        }
                      }
                      else {
                        dVar20 = (double)(float)(dVar20 - dVar24);
                      }
                      dVar20 = (double)(float)(dVar24 + dVar20);
                    }
                  }
                  else {
                    if (dVar20 <= dVar25) {
                      if (dVar20 <= dVar23) {
                        dVar20 = (double)(float)(dVar24 + dVar20);
                      }
                    }
                    else {
                      dVar20 = (double)(float)(dVar20 - dVar24);
                    }
                    dVar20 = (double)(float)(dVar20 - dVar21);
                    if (dVar20 <= dVar25) {
                      if (dVar20 < dVar23) {
                        dVar20 = (double)(float)(dVar20 + dVar24);
                      }
                    }
                    else {
                      dVar20 = (double)(float)(dVar20 - dVar24);
                    }
                    dVar20 = (double)(float)(dVar20 - dVar24);
                  }
                  puVar12[0x27] = (uint)(float)dVar20;
                }
                else {
                  local_c0 = *(uint *)(iVar4 + 0x1c);
                  local_d0 = *(float *)(iVar4 + 0x24) + *(float *)(iVar4 + 0x38);
                  local_c4 = *(uint *)(iVar4 + 0x18);
                  local_c8 = *(uint *)(iVar4 + 0x14);
                  local_cc = *(uint *)(iVar4 + 0x28);
                  local_d4 = *(uint *)(iVar4 + 0x20);
                  if (uVar7 == 2) {
                    puVar12[0x1e] = local_c8;
                    puVar12[0x1f] = local_c4;
                    puVar12[0x20] = local_c0;
                    puVar12[0x21] = local_d4;
                    puVar12[0x22] = (uint)local_d0;
                    puVar12[0x23] = local_cc;
                    puVar12[0x24] = (uint)local_bc;
                    puVar12[0x25] = (uint)local_b8;
                    puVar12[0x26] = (uint)local_b4;
                  }
                  else if (uVar7 == 1) {
                    iVar18 = 0;
                    iVar8 = 0;
                    iVar10 = 3;
                    do {
                      bVar3 = false;
                      bVar2 = false;
                      if ((dVar26 == (double)*(float *)((int)puVar12 + iVar8 + 0x24)) &&
                         (dVar26 == (double)*(float *)((int)puVar12 + iVar8 + 0x28))) {
                        bVar2 = true;
                      }
                      if ((bVar2) && (dVar26 == (double)*(float *)((int)puVar12 + iVar8 + 0x2c))) {
                        bVar3 = true;
                      }
                      if (bVar3) {
                        puVar12[iVar18 * 9 + 3] = local_c8;
                        puVar12[iVar18 * 9 + 4] = local_c4;
                        puVar12[iVar18 * 9 + 5] = local_c0;
                        puVar12[iVar18 * 9 + 6] = local_d4;
                        puVar12[iVar18 * 9 + 7] = (uint)local_d0;
                        puVar12[iVar18 * 9 + 8] = local_cc;
                        puVar12[iVar18 * 9 + 9] = (uint)local_bc;
                        puVar12[iVar18 * 9 + 10] = (uint)local_b8;
                        puVar12[iVar18 * 9 + 0xb] = (uint)local_b4;
                        break;
                      }
                      iVar18 = iVar18 + 1;
                      iVar8 = iVar8 + 0x24;
                      iVar10 = iVar10 + -1;
                    } while (iVar10 != 0);
                  }
                }
              }
              else {
                iVar18 = 0;
                iVar8 = 0;
                iVar10 = 0x28;
                do {
                  iVar11 = iVar5 + iVar8;
                  if (*(int *)(iVar11 + 0x2a74) == 0) {
                    if (uVar7 == 1) {
                      *(undefined4 *)(iVar11 + 0x2a74) = 1;
                      *(uint *)(iVar11 + 0x2a78) = uVar14;
                    }
                    else {
                      if (uVar7 != 2) break;
                      *(undefined4 *)(iVar11 + 0x2a74) = 2;
                      *(uint *)(iVar11 + 0x2a78) = uVar14;
                    }
                    local_e0 = *(float *)(iVar4 + 0x2c);
                    bVar2 = false;
                    local_d8 = *(float *)(iVar4 + 0x34);
                    local_dc = (float)dVar26;
                    if ((dVar26 == (double)local_e0) && (dVar26 == (double)local_d8)) {
                      bVar2 = true;
                    }
                    if (!bVar2) {
                      FUN_802343e4(&local_e0,&local_e0);
                    }
                    local_e4 = *(undefined4 *)(iVar4 + 0x1c);
                    local_e8 = *(undefined4 *)(iVar4 + 0x18);
                    local_ec = *(undefined4 *)(iVar4 + 0x14);
                    local_f0 = *(undefined4 *)(iVar4 + 0x28);
                    iVar8 = iVar5 + iVar18 * 0x2c;
                    local_f8 = *(undefined4 *)(iVar4 + 0x20);
                    local_f4 = *(float *)(iVar4 + 0x24) + *(float *)(iVar4 + 0x38);
                    *(undefined4 *)(iVar8 + 0x2a7c) = local_ec;
                    *(undefined4 *)(iVar8 + 0x2a80) = local_e8;
                    *(undefined4 *)(iVar8 + 0x2a84) = local_e4;
                    *(undefined4 *)(iVar8 + 0x2a88) = local_f8;
                    *(float *)(iVar8 + 0x2a8c) = local_f4;
                    *(undefined4 *)(iVar8 + 0x2a90) = local_f0;
                    *(float *)(iVar8 + 0x2a94) = local_e0;
                    *(float *)(iVar8 + 0x2a98) = local_dc;
                    *(float *)(iVar8 + 0x2a9c) = local_d8;
                    break;
                  }
                  iVar18 = iVar18 + 1;
                  iVar8 = iVar8 + 0x2c;
                  iVar10 = iVar10 + -1;
                } while (iVar10 != 0);
              }
            }
          }
          iVar4 = iVar4 + 0x48;
        }
      }
    }
    else {
      if (iVar4 == 2) {
        uVar7 = FUN_80145e58(iVar5,iVar16);
        goto joined_r0x800880fc;
      }
      if (iVar4 != 0x19) {
        if (iVar4 == 10) {
          uVar7 = FUN_800ded34(iVar5,iVar16);
        }
        else {
          if (iVar4 != 3) goto LAB_80088100;
          uVar7 = FUN_800de8dc(iVar5,iVar16);
        }
        goto joined_r0x800880fc;
      }
      if (iVar16 != 1) goto LAB_80088100;
    }
    iVar16 = iVar16 + 1;
  } while( true );
}
