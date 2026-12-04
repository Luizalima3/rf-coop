// ===== 80312ff8 FUN_80312ff8 =====

/* WARNING: Removing unreachable block (ram,0x8031341c) */
/* WARNING: Removing unreachable block (ram,0x80313008) */

void FUN_80312ff8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  double dVar12;
  double dVar13;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar14;
  undefined2 local_c8 [2];
  float local_c4;
  undefined4 local_c0;
  int local_bc;
  float afStack_b8 [4];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar14 = FUN_802559ec();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  uVar8 = (undefined4)uVar14;
  local_60 = 0x43300000;
  local_58 = 0x43300000;
  if (*(short *)(iVar5 + 0xe0) == 0) {
    uVar2 = *(ushort *)(iVar5 + 0x30);
    bVar11 = FLOAT_8057787c != *(float *)(iVar5 + 0x34);
    *(ushort *)(iVar5 + 0xe0) = uVar2;
    fVar3 = FLOAT_80577898;
    fVar1 = FLOAT_80577894;
    dVar12 = DOUBLE_80577880;
    if (bVar11) {
      dVar13 = (double)CONCAT44(0x43300000,(uint)uVar2) - DOUBLE_80577880;
      uVar9 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
      uStack_5c = uVar9 >> 0x10;
      *(uint *)(iVar5 + 0xec) = uVar9;
      uStack_54 = (uint)uVar2;
      dVar12 = FUN_80262598((double)(((float)dVar13 * *(float *)(iVar5 + 0x34) - fVar1) *
                                    ((float)((double)CONCAT44(0x43300000,uStack_5c) - dVar12) /
                                    fVar3)));
      local_50 = (longlong)(int)dVar12;
      *(short *)(iVar5 + 0xe0) = *(short *)(iVar5 + 0xe0) + (short)(int)dVar12;
    }
    fVar4 = FLOAT_8057789c;
    fVar3 = FLOAT_80577898;
    fVar1 = FLOAT_80577894;
    dVar12 = DOUBLE_80577880;
    if ((*(uint *)(iVar5 + 0x24) & 0x20000) == 0) {
      if (FLOAT_8057787c == *(float *)(iVar5 + 0x2c)) {
        fVar1 = *(float *)(iVar5 + 0x28);
      }
      else {
        uVar9 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
        uStack_54 = uVar9 >> 0x10;
        *(uint *)(iVar5 + 0xec) = uVar9;
        fVar1 = *(float *)(iVar5 + 0x28) +
                *(float *)(iVar5 + 0x28) * *(float *)(iVar5 + 0x2c) *
                (fVar4 * ((float)((double)CONCAT44(local_58,uStack_54) - dVar12) / fVar3) - fVar1);
      }
      dVar12 = (double)fVar1;
      if ((*(uint *)(iVar5 + 0x24) & 0x100) != 0) {
        iVar10 = *(int *)(*(int *)(iVar5 + 0xbc) + 0x20);
        pfVar6 = (float *)FUN_80313b9c(iVar5,(undefined4 *)0x0);
        FUN_8023411c(pfVar6,(float *)(iVar5 + 0x90),afStack_b8);
        dVar13 = FUN_80312efc((double)*(float *)(iVar10 + 0xc05c),
                              (double)*(float *)(iVar10 + 0xc060),(double)*(float *)(iVar5 + 0x44),
                              (double)*(float *)(iVar5 + 0x40),afStack_b8,(float *)(iVar10 + 0xc020)
                             );
        dVar12 = (double)(float)(dVar12 * (double)(*(float *)(iVar5 + 0x48) +
                                                  (float)((double)(FLOAT_80577894 -
                                                                  *(float *)(iVar5 + 0x48)) * dVar13
                                                         )));
      }
      fVar1 = (float)((double)*(float *)(iVar5 + 0x38) + dVar12);
      *(float *)(iVar5 + 0x38) = fVar1;
      if (((*(char *)(iVar5 + 0xdc) != '\0') && (FLOAT_8057787c != *(float *)(iVar5 + 0x28))) &&
         (fVar1 < FLOAT_80577894)) {
        *(float *)(iVar5 + 0x38) = FLOAT_80577894;
      }
    }
    else {
      uStack_5c = (uint)*(ushort *)(iVar5 + 0x32);
      *(float *)(iVar5 + 0x38) = (float)((double)CONCAT44(local_60,uStack_5c) - DOUBLE_80577880);
    }
    if (FLOAT_80577894 <= *(float *)(iVar5 + 0x38)) {
      FUN_8031f650();
      piVar7 = *(int **)(iVar5 + 0xf0);
      iVar10 = *(int *)(iVar5 + 0xb8);
      if (piVar7 != (int *)0x0) {
        if (*(int *)(*(int *)(iVar5 + 0xbc) + 0x44) == 0) {
          uStack_54 = (int)*(char *)(iVar10 + 0x14) ^ 0x80000000;
          local_50 = (longlong)(int)*(float *)(iVar5 + 0x38);
          (**(code **)(*piVar7 + 8))
                    ((double)((float)((double)(CONCAT44(local_58,(int)*(char *)(iVar10 + 0x14)) ^
                                              0x80000000) - DOUBLE_80577888) / FLOAT_80577878),
                     piVar7,iVar5,uVar8,(int)*(float *)(iVar5 + 0x38),*(undefined4 *)(iVar5 + 0x24),
                     iVar5 + 0x4c,*(undefined2 *)(iVar10 + 0x12),param_3);
        }
        else {
          local_90 = *param_3;
          local_bc = (int)*(float *)(iVar5 + 0x38);
          local_50 = (longlong)local_bc;
          local_8c = param_3[1];
          local_88 = param_3[2];
          local_84 = param_3[3];
          local_80 = param_3[4];
          local_7c = param_3[5];
          local_78 = param_3[6];
          local_c0 = *(undefined4 *)(iVar5 + 0x24);
          local_74 = param_3[7];
          local_70 = param_3[8];
          local_a8 = *(undefined4 *)(iVar5 + 0x4c);
          local_6c = param_3[9];
          local_68 = param_3[10];
          local_a4 = *(undefined4 *)(iVar5 + 0x50);
          local_64 = param_3[0xb];
          local_a0 = *(undefined4 *)(iVar5 + 0x54);
          local_9c = *(undefined4 *)(iVar5 + 0x58);
          local_98 = *(undefined4 *)(iVar5 + 0x5c);
          local_94 = *(undefined4 *)(iVar5 + 0x60);
          local_c8[0] = *(undefined2 *)(iVar10 + 0x12);
          uStack_5c = (int)*(char *)(iVar10 + 0x14) ^ 0x80000000;
          local_c4 = (float)((double)(CONCAT44(local_60,(int)*(char *)(iVar10 + 0x14)) ^ 0x80000000)
                            - DOUBLE_80577888) / FLOAT_80577878;
          (**(code **)(*(int *)(iVar5 + 0xbc) + 0x44))
                    (iVar5,uVar8,&local_bc,&local_c0,&local_a8,local_c8,&local_c4,&local_90);
          (**(code **)(**(int **)(iVar5 + 0xf0) + 8))
                    ((double)local_c4,*(int **)(iVar5 + 0xf0),iVar5,uVar8,local_bc,local_c0,
                     &local_a8,local_c8[0],&local_90);
        }
      }
      uVar9 = (uint)*(float *)(iVar5 + 0x38);
      local_50 = (longlong)(int)uVar9;
      uStack_5c = uVar9 ^ 0x80000000;
      *(float *)(iVar5 + 0x38) =
           *(float *)(iVar5 + 0x38) -
           (float)((double)(CONCAT44(local_60,uVar9) ^ 0x80000000) - DOUBLE_80577888);
    }
    if (*(char *)(iVar5 + 0xdc) != '\0') {
      *(undefined1 *)(iVar5 + 0xdc) = 0;
    }
  }
  else {
    *(short *)(iVar5 + 0xe0) = *(short *)(iVar5 + 0xe0) + -1;
  }
  FUN_80255a38();
  return;
}
