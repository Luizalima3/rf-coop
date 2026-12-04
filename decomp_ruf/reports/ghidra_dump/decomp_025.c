// ===== 802f7240 FUN_802f7240 =====

void FUN_802f7240(double param_1,int param_2)

{
  *(float *)(param_2 + 0xa8) = (float)param_1;
  return;
}



// ===== 802f7248 FUN_802f7248 =====

void FUN_802f7248(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb8) = param_2;
  return;
}



// ===== 802f7250 FUN_802f7250 =====

void FUN_802f7250(double param_1,int param_2,int param_3)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805775a8;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_805775ac, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  *(float *)(param_2 + param_3 * 4 + 0xd0) = (float)dVar1;
  return;
}



// ===== 802f7284 FUN_802f7284 =====

void FUN_802f7284(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))();
  *(undefined4 *)(iVar1 + 0x18) = param_2;
  return;
}



// ===== 802f72c0 FUN_802f72c0 =====

void FUN_802f72c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))();
  *(undefined4 *)(iVar1 + 0x28) = param_2;
  return;
}



// ===== 802f72fc FUN_802f72fc =====

void FUN_802f72fc(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))();
  *(undefined4 *)(iVar1 + 0x2c) = param_2;
  return;
}



// ===== 802f7338 FUN_802f7338 =====

void FUN_802f7338(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = (**(code **)(*(int *)param_2[2] + 0xc))((int *)param_2[2],param_2[4]);
  if (uVar3 != 0) {
    FUN_80004338(uVar3,param_2[3],param_2[4]);
    iVar1 = *param_2;
    *(int *)(param_1 + 0x28) = param_2[3];
    piVar4 = (int *)*param_2;
    iVar6 = param_2[1];
    iVar5 = param_2[2];
    iVar2 = param_2[4];
    *(int **)(param_1 + 0x1c) = piVar4;
    *(int *)(param_1 + 0x20) = iVar6;
    *(int *)(param_1 + 0x24) = iVar5;
    *(int *)(param_1 + 0x2c) = iVar2;
    *(uint *)(param_1 + 0x28) = uVar3;
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*piVar4 + 0x14))(piVar4,uVar3,*(undefined4 *)(param_1 + 0x90));
      if (4 < iVar1) {
        iVar1 = 4;
      }
      *(char *)(param_1 + 0x8d) = (char)iVar1;
    }
  }
  return;
}



// ===== 802f7404 FUN_802f7404 =====

undefined4 FUN_802f7404(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x802f7434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_1[3],param_2);
  return uVar2;
}



// ===== 802f743c FUN_802f743c =====

uint FUN_802f743c(int param_1)

{
  return (-*(uint *)(param_1 + 8) | *(uint *)(param_1 + 8)) >> 0x1f;
}



// ===== 802f7450 FUN_802f7450 =====

void FUN_802f7450(int param_1)

{
  FUN_8030571c(*(int **)(param_1 + 8));
  return;
}



// ===== 802f7458 FUN_802f7458 =====

void FUN_802f7458(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[0x24] = param_2;
  iVar1 = (**(code **)(*param_1 + 0x24))();
  *(int *)(iVar1 + 0xcc) = param_2;
  return;
}



// ===== 802f7498 FUN_802f7498 =====

int FUN_802f7498(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802f74ec FUN_802f74ec =====

undefined4 * FUN_802f74ec(void)

{
  if (DAT_80571d90 == '\0') {
    DAT_805483b8 = 0;
    DAT_805483bc = 0;
    DAT_805483c0 = &DAT_805483c0;
    DAT_805483c4 = &DAT_805483c0;
    DAT_805483c8 = 0;
    DAT_805483cc = 0;
    FUN_802551b8(&DAT_805483b8,FUN_802f7568,(undefined4 *)&DAT_805483a8);
    DAT_80571d90 = '\x01';
  }
  return &DAT_805483b8;
}



// ===== 802f7568 FUN_802f7568 =====

int FUN_802f7568(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 4) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 4),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 802f75c8 FUN_802f75c8 =====

int FUN_802f75c8(undefined4 param_1,int param_2)

{
  return (param_2 + 1) * 0xfc;
}



// ===== 802f75d4 FUN_802f75d4 =====

void FUN_802f75d4(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  FUN_8022c2b0();
  if (*(char *)(param_1 + 4) == '\0') {
    uVar1 = FUN_802faa98(param_1,param_2,param_3,0xfc);
    param_1[5] = uVar1;
    param_1[6] = param_2;
    param_1[7] = param_3;
    *(undefined1 *)(param_1 + 4) = 1;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  return;
}



// ===== 802f7668 FUN_802f7668 =====

void FUN_802f7668(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  while (puVar2 != (undefined4 *)(param_1 + 8)) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_802f77e4(puVar2 + -0x3d,1);
    puVar2 = puVar1;
  }
  return;
}



// ===== 802f76bc FUN_802f76bc =====

void FUN_802f76bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  double dVar3;
  
  fVar2 = FLOAT_805775bc;
  fVar1 = FLOAT_805775b8;
  dVar3 = (double)FLOAT_805775e0;
  param_1[0x3c] = 0;
  param_1[0x37] = param_2;
  param_1[0x38] = param_3;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  *(undefined1 *)(param_1 + 0xe) = 1;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  param_1[0x33] = 0;
  param_1[0x31] = 0x3c;
  param_1[0x32] = 0x3c;
  param_1[0x2b] = fVar2;
  param_1[0x2c] = fVar1;
  param_1[0x2d] = fVar1;
  param_1[0x2e] = fVar2;
  param_1[0xf] = fVar2;
  param_1[0x27] = fVar1;
  param_1[0x10] = fVar2;
  param_1[0x11] = fVar1;
  param_1[0x12] = fVar1;
  param_1[0x13] = fVar1;
  param_1[0x14] = 0;
  param_1[0x15] = 1;
  param_1[0x16] = fVar2;
  param_1[0x17] = fVar1;
  param_1[0x18] = fVar1;
  param_1[0x19] = fVar1;
  param_1[0x1a] = fVar1;
  param_1[0x1b] = fVar2;
  param_1[0x1f] = fVar1;
  param_1[0x23] = fVar1;
  param_1[0x1c] = fVar2;
  param_1[0x20] = fVar1;
  param_1[0x24] = fVar1;
  param_1[0x1d] = fVar2;
  param_1[0x21] = fVar1;
  param_1[0x25] = fVar1;
  param_1[0x1e] = fVar2;
  param_1[0x22] = fVar1;
  param_1[0x26] = fVar1;
  *(undefined1 *)(param_1 + 0x2f) = 0xff;
  *(undefined1 *)((int)param_1 + 0xbd) = 0xff;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  param_1[0x28] = fVar1;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  FUN_802f8ebc(dVar3,param_1);
  FUN_802fad50(param_1 + 7);
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  return;
}



// ===== 802f77e4 FUN_802f77e4 =====

/* WARNING: Removing unreachable block (ram,0x802f7f58) */
/* WARNING: Removing unreachable block (ram,0x802f7f50) */
/* WARNING: Removing unreachable block (ram,0x802f7f48) */
/* WARNING: Removing unreachable block (ram,0x802f7f40) */
/* WARNING: Removing unreachable block (ram,0x802f7f38) */
/* WARNING: Removing unreachable block (ram,0x802f7f30) */
/* WARNING: Removing unreachable block (ram,0x802f7f28) */
/* WARNING: Removing unreachable block (ram,0x802f7f20) */
/* WARNING: Removing unreachable block (ram,0x802f7f18) */
/* WARNING: Removing unreachable block (ram,0x802f7f10) */
/* WARNING: Removing unreachable block (ram,0x802f7f08) */
/* WARNING: Removing unreachable block (ram,0x802f7f00) */
/* WARNING: Removing unreachable block (ram,0x802f784c) */
/* WARNING: Removing unreachable block (ram,0x802f7844) */
/* WARNING: Removing unreachable block (ram,0x802f783c) */
/* WARNING: Removing unreachable block (ram,0x802f7834) */
/* WARNING: Removing unreachable block (ram,0x802f782c) */
/* WARNING: Removing unreachable block (ram,0x802f7824) */
/* WARNING: Removing unreachable block (ram,0x802f781c) */
/* WARNING: Removing unreachable block (ram,0x802f7814) */
/* WARNING: Removing unreachable block (ram,0x802f780c) */
/* WARNING: Removing unreachable block (ram,0x802f7804) */
/* WARNING: Removing unreachable block (ram,0x802f77fc) */
/* WARNING: Removing unreachable block (ram,0x802f77f4) */

void FUN_802f77e4(int *param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  float local_118 [4];
  float local_108 [4];
  float local_f8 [4];
  undefined4 local_e8;
  uint uStack_e4;
  undefined4 local_e0;
  uint uStack_dc;
  longlong local_d8;
  
  local_e8 = 0x43300000;
  local_e0 = 0x43300000;
  if (*(char *)((int)param_1 + 0x36) == '\0') {
    return;
  }
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    param_2 = 0;
  }
  dVar8 = FUN_802fae24((float *)(param_1 + 7));
  if (*(ushort *)(param_1 + 0x30) < *(ushort *)((int)param_1 + 0xbe)) {
    *(ushort *)(param_1 + 0x30) = *(ushort *)(param_1 + 0x30) + 1;
  }
  if ((uint)*(ushort *)(param_1 + 0x30) < (uint)*(ushort *)((int)param_1 + 0xbe)) {
    uStack_e4 = (uint)*(byte *)(param_1 + 0x2f) +
                (int)((uint)*(ushort *)(param_1 + 0x30) *
                     ((uint)*(byte *)((int)param_1 + 0xbd) - (uint)*(byte *)(param_1 + 0x2f))) /
                (int)(uint)*(ushort *)((int)param_1 + 0xbe) & 0xff;
  }
  else {
    uStack_e4 = (uint)*(byte *)((int)param_1 + 0xbd);
  }
  dVar16 = (double)FLOAT_805775bc;
  dVar17 = (double)(FLOAT_805775bc * (float)param_1[0x2b] * (float)param_1[0xf] *
                   ((float)((double)CONCAT44(local_e8,uStack_e4) - DOUBLE_805775d0) / FLOAT_805775c0
                   ));
  dVar9 = FUN_802f8f14(param_1);
  dVar9 = FUN_8030e68c(dVar9);
  dVar9 = (double)(float)(dVar16 * dVar9);
  if (*(char *)(param_1 + 0xd) == '\x01') {
    dVar16 = FUN_8030e68c((double)(float)((double)FLOAT_805775c4 * dVar8));
    dVar9 = (double)(float)(dVar9 * dVar16);
  }
  if (*param_1 == 4) {
    if (param_1[0x37] == 0) {
      if (FLOAT_805775b8 == (float)(dVar17 * dVar9)) {
        if (param_1[0x3b] == 0) {
          return;
        }
        FUN_8030c2e4();
        FUN_8030bf80();
        param_1[0x3b] = 0;
        *(undefined1 *)((int)param_1 + 0x35) = 0;
        *(undefined1 *)((int)param_1 + 0x36) = 0;
        if ((code *)param_1[0x37] != (code *)0x0) {
          (*(code *)param_1[0x37])(param_1,0,param_1[0x38]);
        }
        piVar2 = (int *)param_1[0x39];
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc))(piVar2,param_1[0x3a]);
        }
        if (*(char *)((int)param_1 + 0x37) == '\0') {
          return;
        }
        *(undefined1 *)((int)param_1 + 0x37) = 0;
        if (DAT_80571d90 == '\0') {
          DAT_805483b8 = 0;
          DAT_805483bc = 0;
          DAT_805483c0 = &DAT_805483c0;
          DAT_805483c4 = &DAT_805483c0;
          DAT_805483c8 = 0;
          DAT_805483cc = 0;
          FUN_802551b8(&DAT_805483b8,FUN_802f7568,(undefined4 *)&DAT_805483a8);
          DAT_80571d90 = '\x01';
        }
        FUN_802debd0(&DAT_805483bc,param_1 + 0x3d);
        if (param_1 == (int *)0x0) {
          return;
        }
        FUN_802fad08(&DAT_805483b8,param_1);
        return;
      }
    }
    else if ((double)FLOAT_805775b8 == dVar9) {
      if (param_1[0x3b] == 0) {
        return;
      }
      FUN_8030c2e4();
      FUN_8030bf80();
      param_1[0x3b] = 0;
      *(undefined1 *)((int)param_1 + 0x35) = 0;
      *(undefined1 *)((int)param_1 + 0x36) = 0;
      if ((code *)param_1[0x37] != (code *)0x0) {
        (*(code *)param_1[0x37])(param_1,0,param_1[0x38]);
      }
      piVar2 = (int *)param_1[0x39];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))(piVar2,param_1[0x3a]);
      }
      if (*(char *)((int)param_1 + 0x37) == '\0') {
        return;
      }
      *(undefined1 *)((int)param_1 + 0x37) = 0;
      if (DAT_80571d90 == '\0') {
        DAT_805483b8 = 0;
        DAT_805483bc = 0;
        DAT_805483c0 = &DAT_805483c0;
        DAT_805483c4 = &DAT_805483c0;
        DAT_805483c8 = 0;
        DAT_805483cc = 0;
        FUN_802551b8(&DAT_805483b8,FUN_802f7568,(undefined4 *)&DAT_805483a8);
        DAT_80571d90 = '\x01';
      }
      FUN_802debd0(&DAT_805483bc,param_1 + 0x3d);
      if (param_1 == (int *)0x0) {
        return;
      }
      FUN_802fad08(&DAT_805483b8,param_1);
      return;
    }
  }
  uStack_dc = param_1[0x31] - param_1[0x32] ^ 0x80000000;
  fVar1 = FLOAT_805775b8;
  if (FLOAT_805775b8 != (float)param_1[0x28]) {
    uVar5 = param_1[0x2a];
    if (param_1[0x29] < (int)uVar5) {
      uVar3 = uVar5 - param_1[0x29];
      uStack_dc = uVar5 ^ 0x80000000;
      uStack_e4 = uVar3 ^ 0x80000000;
      fVar1 = ((float)param_1[0x28] *
              (float)((double)(CONCAT44(local_e8,uVar3) ^ 0x80000000) - DOUBLE_805775d8)) /
              (float)((double)(CONCAT44(local_e0,uVar5) ^ 0x80000000) - DOUBLE_805775d8);
    }
  }
  dVar16 = (double)(FLOAT_805775b8 +
                    (float)((double)(CONCAT44(local_e0,param_1[0x31] - param_1[0x32]) ^ 0x80000000)
                           - DOUBLE_805775d8) + fVar1 + (float)param_1[0x27]);
  if (*(char *)(param_1 + 0xd) == '\0') {
    dVar16 = (double)(float)(dVar16 + dVar8);
  }
  local_d8 = (longlong)(int)((double)FLOAT_805775c8 * dVar16);
  dVar12 = (double)(FLOAT_805775bc * (float)param_1[0x2e] * (float)param_1[0x10]);
  dVar16 = FUN_8030e4fc((int)((double)FLOAT_805775c8 * dVar16));
  dVar12 = (double)(float)(dVar16 * dVar12);
  dVar16 = (double)(FLOAT_805775b8 + (float)param_1[0x2c] + (float)param_1[0x11]);
  if (*(char *)(param_1 + 0xd) == '\x02') {
    dVar16 = (double)(float)(dVar16 + dVar8);
  }
  local_f8[0] = FLOAT_805775b8 + (float)param_1[0x18];
  local_f8[1] = FLOAT_805775b8 + (float)param_1[0x19];
  local_f8[2] = FLOAT_805775b8 + (float)param_1[0x1a];
  local_118[1] = FLOAT_805775b8 + (float)param_1[0x20];
  local_118[0] = FLOAT_805775b8 + (float)param_1[0x1f];
  local_108[1] = FLOAT_805775bc * (float)param_1[0x1c];
  local_108[2] = FLOAT_805775bc * (float)param_1[0x1d];
  local_118[2] = FLOAT_805775b8 + (float)param_1[0x21];
  local_108[3] = FLOAT_805775bc * (float)param_1[0x1e];
  local_118[3] = FLOAT_805775b8 + (float)param_1[0x22];
  dVar15 = (double)(FLOAT_805775bc + (float)param_1[0x13]);
  local_108[0] = FLOAT_805775bc * (float)param_1[0x1b];
  dVar18 = (double)(FLOAT_805775b8 + (float)param_1[0x2d] + (float)param_1[0x12]);
  dVar14 = (double)(FLOAT_805775bc * (float)param_1[0x16]);
  uVar5 = param_1[0x14];
  dVar8 = (double)(FLOAT_805775b8 + (float)param_1[0x17]);
  if (param_2 != 0) {
    if (*(char *)(param_1 + 0xe) != '\0') {
      iVar4 = param_1[0x29];
      param_1[0x29] = iVar4 + 3;
      if (param_1[0x2a] < iVar4 + 3) {
        param_1[0x29] = param_1[0x2a];
      }
    }
    FUN_802fad88((int)(param_1 + 7),3);
    FUN_802f8f40(param_1,3);
  }
  dVar10 = FUN_802fae24((float *)(param_1 + 7));
  dVar13 = (double)FLOAT_805775bc;
  dVar11 = FUN_802f8f14(param_1);
  dVar11 = FUN_8030e68c(dVar11);
  dVar11 = (double)(float)(dVar13 * dVar11);
  if (*(char *)(param_1 + 0xd) == '\x01') {
    dVar10 = FUN_8030e68c((double)(float)((double)FLOAT_805775c4 * dVar10));
    dVar11 = (double)(float)(dVar11 * dVar10);
  }
  if (param_1[0x3b] != 0) {
    FUN_8030c4f8(param_1[0x3b],param_1[0x34]);
    FUN_8030c518(param_1[0x3b],param_1[0x35]);
    FUN_8030c3f0(dVar17,param_1[0x3b]);
    FUN_8030c434(dVar11,dVar9,param_1[0x3b]);
    FUN_8030c4d8(dVar12,param_1[0x3b]);
    FUN_8030c538(dVar16,param_1[0x3b]);
    FUN_8030c558(dVar18,param_1[0x3b]);
    FUN_8030c578(dVar15,param_1[0x3b]);
    FUN_8030c5bc(param_1[0x3b],uVar5);
    FUN_8030c5f4(param_1[0x3b],param_1[0x15]);
    FUN_8030c614(dVar14,param_1[0x3b]);
    FUN_8030c658(dVar8,param_1[0x3b]);
    pfVar6 = local_f8;
    iVar4 = 0;
    do {
      FUN_8030c6a0((double)*pfVar6,param_1[0x3b],iVar4);
      iVar4 = iVar4 + 1;
      pfVar6 = pfVar6 + 1;
    } while (iVar4 < 3);
    pfVar7 = local_108;
    pfVar6 = local_118;
    iVar4 = 0;
    do {
      FUN_8030c6ec((double)*pfVar7,param_1[0x3b],iVar4);
      FUN_8030c738((double)*pfVar6,param_1[0x3b],iVar4);
      FUN_8030c788((double)*pfVar6,param_1[0x3b],iVar4);
      iVar4 = iVar4 + 1;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    } while (iVar4 < 4);
  }
  return;
}



// ===== 802f7f80 FUN_802f7f80 =====

void FUN_802f7f80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  param_1[0x33] = param_3;
  FUN_802fad74((int)(param_1 + 7));
  FUN_802f8efc((double)FLOAT_805775e0,param_1);
  param_1[0x29] = 0;
  FUN_8030c04c(param_1[0x3b],param_2,param_4);
  FUN_8030c2c4(param_1[0x3b]);
  *(undefined1 *)((int)param_1 + 0x36) = 1;
  return;
}



// ===== 802f8000 FUN_802f8000 =====

void FUN_802f8000(int *param_1)

{
  if (*param_1 != 4) {
    if ((param_1[0x3b] != 0) && (*(char *)((int)param_1 + 0x39) == '\0')) {
      FUN_8030c81c();
    }
    *param_1 = 4;
  }
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  return;
}



// ===== 802f8068 FUN_802f8068 =====

void FUN_802f8068(int *param_1)

{
  if (*(char *)((int)param_1 + 0x3a) == '\0') {
    if (*param_1 != 4) {
      if ((param_1[0x3b] != 0) && (*(char *)((int)param_1 + 0x39) == '\0')) {
        FUN_8030c81c();
      }
      *param_1 = 4;
    }
    *(undefined1 *)((int)param_1 + 0x35) = 0;
  }
  return;
}



// ===== 802f80dc FUN_802f80dc =====

void FUN_802f80dc(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1[0x3b] != 0) {
    FUN_8030c2e4();
    FUN_8030bf80();
    param_1[0x3b] = 0;
    *(undefined1 *)((int)param_1 + 0x35) = 0;
    *(undefined1 *)((int)param_1 + 0x36) = 0;
    if ((code *)param_1[0x37] != (code *)0x0) {
      (*(code *)param_1[0x37])(param_1,0,param_1[0x38]);
    }
    piVar1 = (int *)param_1[0x39];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,param_1[0x3a]);
    }
    if (*(char *)((int)param_1 + 0x37) != '\0') {
      *(undefined1 *)((int)param_1 + 0x37) = 0;
      if (DAT_80571d90 == '\0') {
        DAT_805483b8 = 0;
        DAT_805483bc = 0;
        DAT_805483c0 = &DAT_805483c0;
        DAT_805483c4 = &DAT_805483c0;
        DAT_805483c8 = 0;
        DAT_805483cc = 0;
        FUN_802551b8(&DAT_805483b8,FUN_802f7568,(undefined4 *)&DAT_805483a8);
        DAT_80571d90 = '\x01';
      }
      FUN_802debd0(&DAT_805483bc,param_1 + 0x3d);
      if (param_1 != (undefined4 *)0x0) {
        FUN_802fad08(&DAT_805483b8,param_1);
      }
    }
  }
  return;
}



// ===== 802f8208 FUN_802f8208 =====

void FUN_802f8208(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4) + param_2;
  *(int *)(param_1 + 0xa4) = iVar1;
  if (*(int *)(param_1 + 0xa8) < iVar1) {
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa8);
    return;
  }
  return;
}



// ===== 802f8228 FUN_802f8228 =====

void FUN_802f8228(double param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  *(float *)(param_2 + 0xa0) = (float)param_1;
  *(undefined4 *)(param_2 + 0xa8) = param_3;
  *(undefined1 *)(param_2 + 0x38) = param_4;
  *(undefined4 *)(param_2 + 0xa4) = 0;
  return;
}



// ===== 802f8240 FUN_802f8240 =====

void FUN_802f8240(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 unaff_r31;
  
  if (param_2 == 2) {
    unaff_r31 = 1;
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      unaff_r31 = 2;
      FUN_8030bf80();
    }
    else if (-1 < param_2) {
      unaff_r31 = 3;
      FUN_8030bf80();
    }
  }
  else if (param_2 < 4) {
    unaff_r31 = 1;
  }
  if ((code *)param_3[0x37] != (code *)0x0) {
    (*(code *)param_3[0x37])(param_3,unaff_r31,param_3[0x38]);
  }
  piVar1 = (int *)param_3[0x39];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_3[0x3a]);
  }
  param_3[0x3b] = 0;
  *(undefined1 *)((int)param_3 + 0x35) = 0;
  *(undefined1 *)((int)param_3 + 0x36) = 0;
  *(undefined1 *)((int)param_3 + 0x37) = 0;
  if (DAT_80571d90 == '\0') {
    DAT_805483b8 = 0;
    DAT_805483bc = 0;
    DAT_805483c0 = &DAT_805483c0;
    DAT_805483c4 = &DAT_805483c0;
    DAT_805483c8 = 0;
    DAT_805483cc = 0;
    FUN_802551b8(&DAT_805483b8,FUN_802f7568,(undefined4 *)&DAT_805483a8);
    DAT_80571d90 = '\x01';
  }
  FUN_802debd0(&DAT_805483bc,param_3 + 0x3d);
  if (param_3 != (undefined4 *)0x0) {
    FUN_802fad08(&DAT_805483b8,param_3);
  }
  return;
}



// ===== 802f838c FUN_802f838c =====

void FUN_802f838c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float fVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 *local_28 [10];
  
  uVar5 = FUN_80255a00();
  if (DAT_80571d90 == '\0') {
    DAT_805483b8 = 0;
    DAT_805483bc = 0;
    DAT_805483c0 = &DAT_805483c0;
    DAT_805483c4 = &DAT_805483c0;
    DAT_805483c8 = 0;
    DAT_805483cc = 0;
    FUN_802551b8(&DAT_805483b8,FUN_802f7568,(undefined4 *)&DAT_805483a8);
    DAT_80571d90 = '\x01';
  }
  puVar2 = FUN_802facac(&DAT_805483b8);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_802f8e78(puVar2);
    FUN_802fad50(puVar2 + 7);
    fVar1 = FLOAT_805775b8;
    puVar2[0xb] = 0;
    puVar2[0xc] = fVar1;
    *(undefined1 *)((int)puVar2 + 0x35) = 0;
    *(undefined1 *)((int)puVar2 + 0x36) = 0;
    *(undefined1 *)((int)puVar2 + 0x37) = 0;
    *(undefined1 *)(puVar2 + 0x2f) = 0;
    *(undefined1 *)((int)puVar2 + 0xbd) = 0;
    *(undefined2 *)((int)puVar2 + 0xbe) = 0;
    *(undefined2 *)(puVar2 + 0x30) = 0;
    puVar2[0x3b] = 0;
    puVar2[0x3d] = 0;
    puVar2[0x3e] = 0;
  }
  local_28[0] = &DAT_805483c0;
  FUN_802deba4(&DAT_805483bc,(int *)local_28,puVar2 + 0x3d);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined1 *)((int)puVar2 + 0x37) = 1;
    puVar3 = FUN_8030de70();
    iVar4 = FUN_8030e018(puVar3,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_3,FUN_802f8240,
                         puVar2);
    if (iVar4 == 0) {
      if (DAT_80571d90 == '\0') {
        DAT_805483b8 = 0;
        DAT_805483bc = 0;
        DAT_805483c0 = &DAT_805483c0;
        DAT_805483c4 = &DAT_805483c0;
        DAT_805483c8 = 0;
        DAT_805483cc = 0;
        FUN_802551b8(&DAT_805483b8,FUN_802f7568,(undefined4 *)&DAT_805483a8);
        DAT_80571d90 = '\x01';
      }
      FUN_802debd0(&DAT_805483bc,puVar2 + 0x3d);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_802fad08(&DAT_805483b8,puVar2);
      }
    }
    else {
      puVar2[0x3b] = iVar4;
      FUN_802f76bc(puVar2,param_4,param_5);
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 802f8588 FUN_802f8588 =====

void FUN_802f8588(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  return;
}



// ===== 802f85a0 FUN_802f85a0 =====

undefined4 * FUN_802f85a0(void)

{
  FUN_8022c2b0();
  if (DAT_80571d98 == '\0') {
    DAT_805483e4 = 0;
    DAT_805483e8 = &DAT_805483e8;
    DAT_805483ec = &DAT_805483e8;
    FUN_802551b8(&DAT_805483e4,FUN_802f8628,(undefined4 *)&DAT_805483d8);
    DAT_80571d98 = '\x01';
  }
  FUN_8022c2d8();
  return &DAT_805483e4;
}



// ===== 802f8628 FUN_802f8628 =====

int * FUN_802f8628(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802f8684 FUN_802f8684 =====

void FUN_802f8684(int *param_1,int *param_2)

{
  int *local_8 [2];
  
  local_8[0] = param_1 + 1;
  FUN_802deba4(param_1,(int *)local_8,param_2);
  return;
}



// ===== 802f86b4 thunk_FUN_802debd0 =====

int thunk_FUN_802debd0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  piVar1 = (int *)param_2[1];
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  *param_1 = *param_1 + -1;
  *param_2 = 0;
  param_2[1] = 0;
  return iVar2;
}



// ===== 802f86b8 FUN_802f86b8 =====

void FUN_802f86b8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  int extraout_r4;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_802559f4();
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_8022c2b0();
  if (DAT_80571d98 == '\0') {
    DAT_805483e4 = 0;
    DAT_805483e8 = &DAT_805483e8;
    DAT_805483ec = &DAT_805483e8;
    FUN_802551b8(&DAT_805483e4,FUN_802f8628,(undefined4 *)&DAT_805483d8);
    DAT_80571d98 = '\x01';
  }
  FUN_8022c2d8();
  puVar3 = DAT_805483e8;
  while( true ) {
    FUN_8022c2b0();
    if (DAT_80571d98 == '\0') {
      DAT_805483e4 = 0;
      DAT_805483e8 = &DAT_805483e8;
      DAT_805483ec = &DAT_805483e8;
      FUN_802551b8(&DAT_805483e4,FUN_802f8628,(undefined4 *)&DAT_805483d8);
      DAT_80571d98 = '\x01';
    }
    FUN_8022c2d8();
    if ((undefined4 **)puVar3 == &DAT_805483e8) break;
    puVar2 = (undefined4 *)*puVar3;
    (**(code **)(puVar3[2] + 0xc))(puVar3,extraout_r4,extraout_r4 + param_3);
    puVar3 = puVar2;
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  FUN_80255a40();
  return;
}



// ===== 802f87f4 FUN_802f87f4 =====

void FUN_802f87f4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  int extraout_r4;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_802559f4();
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_8022c2b0();
  if (DAT_80571d98 == '\0') {
    DAT_805483e4 = 0;
    DAT_805483e8 = &DAT_805483e8;
    DAT_805483ec = &DAT_805483e8;
    FUN_802551b8(&DAT_805483e4,FUN_802f8628,(undefined4 *)&DAT_805483d8);
    DAT_80571d98 = '\x01';
  }
  FUN_8022c2d8();
  puVar3 = DAT_805483e8;
  while( true ) {
    FUN_8022c2b0();
    if (DAT_80571d98 == '\0') {
      DAT_805483e4 = 0;
      DAT_805483e8 = &DAT_805483e8;
      DAT_805483ec = &DAT_805483e8;
      FUN_802551b8(&DAT_805483e4,FUN_802f8628,(undefined4 *)&DAT_805483d8);
      DAT_80571d98 = '\x01';
    }
    FUN_8022c2d8();
    if ((undefined4 **)puVar3 == &DAT_805483e8) break;
    puVar2 = (undefined4 *)*puVar3;
    (**(code **)(puVar3[2] + 0x10))(puVar3,extraout_r4,extraout_r4 + param_3);
    puVar3 = puVar2;
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  FUN_80255a40();
  return;
}



// ===== 802f8930 FUN_802f8930 =====

undefined4 * FUN_802f8930(undefined4 *param_1)

{
  FUN_8030141c(param_1);
  *param_1 = &DAT_8039d130;
  FUN_80301a18((int)(param_1 + 0x42));
  *(undefined1 *)(param_1 + 0x62) = 0;
  return param_1;
}



// ===== 802f897c FUN_802f897c =====

undefined4 *
FUN_802f897c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int param_10)

{
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = &DAT_8039d130;
    if (*(char *)(param_9 + 0x62) != '\0') {
      FUN_80234b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x53);
      *(undefined1 *)(param_9 + 0x62) = 0;
    }
    FUN_8030149c((int)param_9);
    FUN_80301440((int)param_9,0);
    if (0 < param_10) {
      FUN_80040cd4();
    }
  }
  return param_9;
}



// ===== 802f8a08 FUN_802f8a08 =====

undefined4
FUN_802f8a08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  int aiStack_160 [20];
  undefined1 auStack_110 [260];
  
  uVar2 = FUN_8023456c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((int)uVar2 < 0) {
    uVar3 = 0;
  }
  else {
    uVar7 = extraout_f1;
    iVar4 = FUN_80234874(uVar2,param_9 + 0x14c);
    if (iVar4 == 0) {
      bVar1 = false;
    }
    else {
      *(undefined1 *)(param_9 + 0x188) = 1;
      iVar4 = FUN_80234ea0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9 + 0x14c,aiStack_160,0x40,0,2,in_r8,in_r9,in_r10);
      if (iVar4 == 0x40) {
        FUN_80301a3c((int *)(param_9 + 0x108),aiStack_160);
        FUN_80301494(param_9,param_9 + 0x108);
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    if (bVar1) {
      iVar4 = FUN_802550d4(param_10);
      iVar6 = iVar4 + -1;
      pcVar5 = (char *)(param_10 + iVar6);
      if (-1 < iVar6) {
        do {
          if ((*pcVar5 == '/') || (*pcVar5 == '\\')) {
            if (0xff < iVar6) {
              return 0;
            }
            FUN_8025bdf4((int)auStack_110,param_10,iVar6);
            auStack_110[iVar6] = 0;
            FUN_8030199c(param_9,(int)auStack_110);
            break;
          }
          iVar6 = iVar6 + -1;
          pcVar5 = pcVar5 + -1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}



// ===== 802f8b54 FUN_802f8b54 =====

undefined4 *
FUN_802f8b54(int param_1,undefined4 *param_2,uint param_3,int param_4,undefined4 param_5)

{
  if (*(char *)(param_1 + 0x188) == '\0') {
    param_2 = (undefined4 *)0x0;
  }
  else if (param_3 < 0x78) {
    param_2 = (undefined4 *)0x0;
  }
  else if (param_2 != (undefined4 *)0x0) {
    FUN_802dfc14(param_2,param_1 + 0x14c,0);
    param_2[0x1c] = param_4;
    *param_2 = &DAT_8039d0c8;
    param_2[0x1d] = param_5;
    FUN_802dfab8((int)param_2,param_4,0);
  }
  return param_2;
}



// ===== 802f8bfc FUN_802f8bfc =====

undefined4 *
FUN_802f8bfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 *param_10,uint param_11,undefined4 param_12,int param_13,undefined4 param_14)

{
  uint uVar1;
  
  if (*(char *)(param_9 + 0x188) == '\0') {
    param_10 = (undefined4 *)0x0;
  }
  else if (param_11 < 0x78) {
    param_10 = (undefined4 *)0x0;
  }
  else {
    uVar1 = FUN_8023456c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if ((int)uVar1 < 0) {
      param_10 = (undefined4 *)0x0;
    }
    else if (param_10 != (undefined4 *)0x0) {
      FUN_802dfb90(param_10,uVar1);
      param_10[0x1c] = param_13;
      *param_10 = &DAT_8039d0c8;
      param_10[0x1d] = param_14;
      FUN_802dfab8((int)param_10,param_13,0);
    }
  }
  return param_10;
}



// ===== 802f8cbc FUN_802f8cbc =====

undefined4
FUN_802f8cbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,uint param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_9 + 0x124);
  if (param_11 < uVar3) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x14c,param_10,uVar3,*(uint *)(param_9 + 0x120),2,param_14,
                         param_15,param_16);
    if (uVar2 == uVar3) {
      FUN_80301aec(param_9 + 0x108,param_10);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 802f8e20 FUN_802f8e20 =====

int * FUN_802f8e20(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dfc98(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802f8e78 FUN_802f8e78 =====

void FUN_802f8e78(undefined4 *param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = FLOAT_805775e4;
  uVar2 = DAT_80349e84;
  fVar1 = FLOAT_805775e8 * FLOAT_805775e0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[4] = uVar2;
  param_1[2] = fVar3;
  *(undefined1 *)(param_1 + 5) = 0x7f;
  param_1[3] = fVar3;
  param_1[1] = fVar1;
  *param_1 = 0;
  return;
}



// ===== 802f8ebc FUN_802f8ebc =====

void FUN_802f8ebc(double param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  float fVar2;
  double dVar3;
  
  fVar2 = FLOAT_805775e4;
  uVar1 = DAT_80349e84;
  dVar3 = (double)FLOAT_805775e8;
  *(undefined2 *)((int)param_2 + 0x16) = 0;
  param_2[4] = uVar1;
  param_2[2] = fVar2;
  *(undefined1 *)(param_2 + 5) = 0x7f;
  param_2[3] = fVar2;
  param_2[1] = (float)(dVar3 * param_1);
  *param_2 = 0;
  return;
}



// ===== 802f8efc FUN_802f8efc =====

void FUN_802f8efc(double param_1,undefined4 *param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805775e8;
  *param_2 = 0;
  param_2[1] = (float)(dVar1 * param_1);
  return;
}



// ===== 802f8f14 FUN_802f8f14 =====

double FUN_802f8f14(int *param_1)

{
  if ((*param_1 == 0) && ((double)FLOAT_805775ec == (double)(float)param_1[4])) {
    return (double)FLOAT_805775ec;
  }
  return (double)((float)param_1[1] / FLOAT_805775e8);
}



// ===== 802f8f40 FUN_802f8f40 =====

void FUN_802f8f40(int *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  
  fVar1 = FLOAT_805775f0;
  iVar4 = *param_1;
  if (iVar4 != 2) {
    if (1 < iVar4) {
      if (iVar4 == 4) {
        param_1[1] = (int)((float)param_1[1] -
                          (float)param_1[3] *
                          (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) -
                                 DOUBLE_805775f8));
        return;
      }
      return;
    }
    if (iVar4 == 0) {
      if ((int)param_2 < 1) {
        return;
      }
      do {
        fVar2 = (float)param_1[1];
        param_1[1] = (int)(fVar2 * (float)param_1[4]);
        if (fVar1 < fVar2 * (float)param_1[4]) {
          param_1[1] = (int)FLOAT_805775ec;
          *param_1 = 1;
          *(undefined2 *)(param_1 + 6) = *(undefined2 *)((int)param_1 + 0x16);
          return;
        }
        param_2 = param_2 - 1;
      } while (param_2 != 0);
      return;
    }
    if (iVar4 < 0) {
      return;
    }
    uVar3 = *(ushort *)(param_1 + 6);
    if ((int)param_2 < (int)(uint)uVar3) {
      *(ushort *)(param_1 + 6) = uVar3 - (short)param_2;
    }
    else {
      *(undefined2 *)(param_1 + 6) = 0;
      param_2 = param_2 - uVar3;
      *param_1 = 2;
    }
    if (*param_1 != 2) {
      return;
    }
  }
  fVar2 = (float)param_1[1] -
          (float)param_1[2] *
          (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805775f8);
  fVar1 = (float)((double)CONCAT44(0x43300000,
                                   (int)*(short *)(&DAT_80349b88 + (uint)*(byte *)(param_1 + 5) * 2)
                                   ^ 0x80000000) - DOUBLE_805775f8);
  param_1[1] = (int)fVar2;
  if (fVar2 < fVar1) {
    param_1[1] = (int)fVar1;
    *param_1 = 3;
  }
  return;
}



// ===== 802f909c FUN_802f909c =====

void FUN_802f909c(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(&DAT_80349c88 + param_2 * 4);
  return;
}



// ===== 802f90b4 FUN_802f90b4 =====

void FUN_802f90b4(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (param_2 + 1) * (param_2 + 1);
  *(ushort *)(param_1 + 0x16) =
       (short)((int)uVar1 >> 2) + (ushort)((int)uVar1 < 0 && (uVar1 & 3) != 0);
  return;
}



// ===== 802f90cc FUN_802f90cc =====

void FUN_802f90cc(int param_1,int param_2)

{
  float fVar1;
  
  if (param_2 == 0x7f) {
    fVar1 = FLOAT_805775e4;
  }
  else if (param_2 == 0x7e) {
    fVar1 = FLOAT_80577600;
  }
  else if (param_2 < 0x32) {
    fVar1 = ((float)((double)CONCAT44(0x43300000,param_2 * 2 + 1U ^ 0x80000000) - DOUBLE_805775f8) *
            FLOAT_80577604) / FLOAT_80577608;
  }
  else {
    fVar1 = (FLOAT_8057760c /
            (float)((double)CONCAT44(0x43300000,0x7eU - param_2 ^ 0x80000000) - DOUBLE_805775f8)) /
            FLOAT_80577608;
  }
  *(float *)(param_1 + 8) = fVar1;
  return;
}



// ===== 802f916c FUN_802f916c =====

void FUN_802f916c(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x14) = param_2;
  return;
}



// ===== 802f9174 FUN_802f9174 =====

void FUN_802f9174(int param_1,int param_2)

{
  float fVar1;
  
  if (param_2 == 0x7f) {
    fVar1 = FLOAT_805775e4;
  }
  else if (param_2 == 0x7e) {
    fVar1 = FLOAT_80577600;
  }
  else if (param_2 < 0x32) {
    fVar1 = ((float)((double)CONCAT44(0x43300000,param_2 * 2 + 1U ^ 0x80000000) - DOUBLE_805775f8) *
            FLOAT_80577604) / FLOAT_80577608;
  }
  else {
    fVar1 = (FLOAT_8057760c /
            (float)((double)CONCAT44(0x43300000,0x7eU - param_2 ^ 0x80000000) - DOUBLE_805775f8)) /
            FLOAT_80577608;
  }
  *(float *)(param_1 + 0xc) = fVar1;
  return;
}



// ===== 802f9214 FUN_802f9214 =====

undefined4 FUN_802f9214(int *param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *local_18 [2];
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  uVar2 = (uint)*(byte *)(param_2 + 0x8c) + *(int *)(param_2 + 0x48);
  if ((int)uVar2 < 0x80) {
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  else {
    uVar2 = 0x7f;
  }
  if (param_1[3] == 0) {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    uVar3 = 0;
  }
  else {
    while (param_1[3] <= *param_1) {
      uVar7 = 0x80;
      piVar4 = (int *)0x0;
      for (piVar5 = (int *)param_1[1]; piVar5 != param_1 + 1; piVar5 = (int *)*piVar5) {
        uVar6 = (uint)*(byte *)(piVar5 + -0x1b) + piVar5[-0x2c];
        if ((int)uVar6 < 0x80) {
          uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        }
        else {
          uVar6 = 0x7f;
        }
        if ((int)uVar6 < (int)uVar7) {
          piVar4 = piVar5 + -0x3e;
          uVar7 = uVar6;
        }
      }
      if (piVar4 == (int *)0x0) {
        puVar1 = FUN_80306860();
        FUN_8022d648((int *)(puVar1 + 0x354));
        return 0;
      }
      uVar7 = (uint)*(byte *)(piVar4 + 0x23) + piVar4[0x12];
      if ((int)uVar7 < 0x80) {
        uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
      }
      else {
        uVar7 = 0x7f;
      }
      if ((int)uVar2 < (int)uVar7) {
        puVar1 = FUN_80306860();
        FUN_8022d648((int *)(puVar1 + 0x354));
        return 0;
      }
      (**(code **)(*piVar4 + 0x10))();
    }
    local_18[0] = param_1 + 1;
    FUN_802deba4(param_1,(int *)local_18,(int *)(param_2 + 0xf8));
    FUN_802f70cc(param_2,param_1);
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 802f93b4 FUN_802f93b4 =====

void FUN_802f93b4(int *param_1,int param_2)

{
  FUN_802debd0(param_1,(int *)(param_2 + 0xf8));
  FUN_802f70d4(param_2);
  return;
}



// ===== 802f93fc FUN_802f93fc =====

undefined4 FUN_802f93fc(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1[3] == 0) {
    return 0;
  }
  if (param_1[3] <= *param_1) {
    uVar4 = 0x80;
    piVar3 = (int *)0x0;
    for (piVar1 = (int *)param_1[1]; piVar1 != param_1 + 1; piVar1 = (int *)*piVar1) {
      uVar2 = (uint)*(byte *)(piVar1 + -0x1b) + piVar1[-0x2c];
      if ((int)uVar2 < 0x80) {
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      }
      else {
        uVar2 = 0x7f;
      }
      if ((int)uVar2 < (int)uVar4) {
        piVar3 = piVar1 + -0x3e;
        uVar4 = uVar2;
      }
    }
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    uVar4 = (uint)*(byte *)(piVar3 + 0x23) + piVar3[0x12];
    if ((int)uVar4 < 0x80) {
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    }
    else {
      uVar4 = 0x7f;
    }
    if (param_2 < (int)uVar4) {
      return 0;
    }
  }
  return 1;
}



// ===== 802f94c0 FUN_802f94c0 =====

void FUN_802f94c0(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_1 + 2;
  param_1[3] = param_1 + 2;
  return;
}



// ===== 802f94e4 FUN_802f94e4 =====

void FUN_802f94e4(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      if (piVar1[1] != 0) {
        while (piVar1[1] != 0) {
          piVar2 = (int *)piVar1[3];
          if (piVar2 != (int *)0x0) {
            piVar3 = piVar2 + 3;
            while (piVar3 != (int *)piVar2[3]) {
              piVar3 = (int *)piVar3[1];
              if ((piVar3 != (int *)0x0) && ((code *)piVar3[4] != (code *)0x0)) {
                (*(code *)piVar3[4])(piVar3[2],piVar3[3],piVar3[5]);
              }
            }
            if (piVar2 + 2 != (int *)0x0) {
              FUN_802dea2c(piVar2 + 2,0);
            }
          }
          FUN_802debd0(piVar1 + 1,piVar2);
        }
      }
      FUN_8026d1d8(*piVar1,3);
      FUN_8026d088(*piVar1);
      *piVar1 = 0;
    }
    if (piVar1 + 1 != (int *)0x0) {
      FUN_802dea2c(piVar1 + 1,0);
    }
    if (0 < (int)uVar4) {
      FUN_80040cd4();
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802f95f8 FUN_802f95f8 =====

void FUN_802f95f8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  uint *local_28 [10];
  
  uVar6 = FUN_80255a08();
  puVar1 = (uint *)((ulonglong)uVar6 >> 0x20);
  if (*puVar1 != 0) {
    if (puVar1[1] != 0) {
      while (puVar1[1] != 0) {
        piVar3 = (int *)puVar1[3];
        if (piVar3 != (int *)0x0) {
          piVar5 = piVar3 + 3;
          while (piVar5 != (int *)piVar3[3]) {
            piVar5 = (int *)piVar5[1];
            if ((piVar5 != (int *)0x0) && ((code *)piVar5[4] != (code *)0x0)) {
              (*(code *)piVar5[4])(piVar5[2],piVar5[3],piVar5[5]);
            }
          }
          if (piVar3 + 2 != (int *)0x0) {
            FUN_802dea2c(piVar3 + 2,0);
          }
        }
        FUN_802debd0((int *)(puVar1 + 1),piVar3);
      }
    }
    FUN_8026d1d8(*puVar1,3);
    FUN_8026d088(*puVar1);
    *puVar1 = 0;
  }
  uVar4 = (int)uVar6 + param_3;
  uVar2 = (int)uVar6 + 3U & 0xfffffffc;
  if (uVar2 <= uVar4) {
    uVar2 = FUN_8026d004(uVar2,uVar4 - uVar2,0);
    *puVar1 = uVar2;
    if ((uVar2 != 0) && (piVar3 = (int *)FUN_8026d0b8(uVar2,0x14,4), piVar3 != (int *)0x0)) {
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[3] = 0;
      piVar3[4] = 0;
      piVar3[2] = 0;
      piVar3[3] = (int)(piVar3 + 3);
      piVar3[4] = (int)(piVar3 + 3);
      local_28[0] = puVar1 + 2;
      FUN_802deba4((int *)(puVar1 + 1),(int *)local_28,piVar3);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 802f9794 FUN_802f9794 =====

void FUN_802f9794(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    if (param_1[1] != 0) {
      while (param_1[1] != 0) {
        piVar1 = (int *)param_1[3];
        if (piVar1 != (int *)0x0) {
          piVar2 = piVar1 + 3;
          while (piVar2 != (int *)piVar1[3]) {
            piVar2 = (int *)piVar2[1];
            if ((piVar2 != (int *)0x0) && ((code *)piVar2[4] != (code *)0x0)) {
              (*(code *)piVar2[4])(piVar2[2],piVar2[3],piVar2[5]);
            }
          }
          if (piVar1 + 2 != (int *)0x0) {
            FUN_802dea2c(piVar1 + 2,0);
          }
        }
        FUN_802debd0(param_1 + 1,piVar1);
      }
    }
    FUN_8026d1d8(*param_1,3);
    FUN_8026d088(*param_1);
    *param_1 = 0;
  }
  return;
}



// ===== 802f9884 FUN_802f9884 =====

void FUN_802f9884(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *local_18 [2];
  
  if (param_1[1] != 0) {
    while (param_1[1] != 0) {
      piVar1 = (int *)param_1[3];
      if (piVar1 != (int *)0x0) {
        piVar2 = piVar1 + 3;
        while (piVar2 != (int *)piVar1[3]) {
          piVar2 = (int *)piVar2[1];
          if ((piVar2 != (int *)0x0) && ((code *)piVar2[4] != (code *)0x0)) {
            (*(code *)piVar2[4])(piVar2[2],piVar2[3],piVar2[5]);
          }
        }
        if (piVar1 + 2 != (int *)0x0) {
          FUN_802dea2c(piVar1 + 2,0);
        }
      }
      FUN_802debd0(param_1 + 1,piVar1);
    }
  }
  FUN_8026d1d8(*param_1,3);
  piVar1 = (int *)FUN_8026d0b8(*param_1,0x14,4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[2] = 0;
    piVar1[3] = (int)(piVar1 + 3);
    piVar1[4] = (int)(piVar1 + 3);
    local_18[0] = param_1 + 2;
    FUN_802deba4(param_1 + 1,(int *)local_18,piVar1);
  }
  return;
}



// ===== 802f99b0 FUN_802f99b0 =====

void FUN_802f99b0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  int local_28 [10];
  
  uVar4 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  piVar2 = (int *)FUN_8026d0b8(*piVar1,((int)uVar4 + 0x1fU & 0xffffffe0) + 0x20,0x20);
  if (piVar2 != (int *)0x0) {
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[2] = (int)(piVar2 + 8);
    piVar2[3] = (int)uVar4;
    piVar2[4] = param_3;
    piVar2[5] = param_4;
    iVar3 = piVar1[3];
    local_28[0] = iVar3 + 0xc;
    FUN_802deba4((int *)(iVar3 + 8),local_28,piVar2);
  }
  FUN_80255a58();
  return;
}



// ===== 802f9a58 FUN_802f9a58 =====

int FUN_802f9a58(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *local_18 [5];
  
  iVar1 = FUN_8026d2f0();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    piVar2 = (int *)FUN_8026d0b8(*param_1,0x14,4);
    if (piVar2 == (int *)0x0) {
      FUN_8026d3c4(*param_1,0);
      iVar1 = -1;
    }
    else {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[2] = 0;
      piVar2[3] = (int)(piVar2 + 3);
      piVar2[4] = (int)(piVar2 + 3);
      local_18[0] = param_1 + 2;
      FUN_802deba4(param_1 + 1,(int *)local_18,piVar2);
      iVar1 = param_1[1] + -1;
    }
  }
  return iVar1;
}



// ===== 802f9b24 FUN_802f9b24 =====

void FUN_802f9b24(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  int *local_28;
  int *local_24 [9];
  
  uVar5 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  if (iVar3 == 0) {
    if (piVar1[1] != 0) {
      while (piVar1[1] != 0) {
        piVar2 = (int *)piVar1[3];
        if (piVar2 != (int *)0x0) {
          piVar4 = piVar2 + 3;
          while (piVar4 != (int *)piVar2[3]) {
            piVar4 = (int *)piVar4[1];
            if ((piVar4 != (int *)0x0) && ((code *)piVar4[4] != (code *)0x0)) {
              (*(code *)piVar4[4])(piVar4[2],piVar4[3],piVar4[5]);
            }
          }
          if (piVar2 + 2 != (int *)0x0) {
            FUN_802dea2c(piVar2 + 2,0);
          }
        }
        FUN_802debd0(piVar1 + 1,piVar2);
      }
    }
    FUN_8026d1d8(*piVar1,3);
    piVar2 = (int *)FUN_8026d0b8(*piVar1,0x14,4);
    if (piVar2 != (int *)0x0) {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[2] = 0;
      piVar2[3] = (int)(piVar2 + 3);
      piVar2[4] = (int)(piVar2 + 3);
      local_24[0] = piVar1 + 2;
      FUN_802deba4(piVar1 + 1,(int *)local_24,piVar2);
    }
  }
  else {
    if (iVar3 < piVar1[1]) {
      while (iVar3 < piVar1[1]) {
        piVar2 = (int *)piVar1[3];
        if (piVar2 != (int *)0x0) {
          piVar4 = piVar2 + 3;
          while (piVar4 != (int *)piVar2[3]) {
            piVar4 = (int *)piVar4[1];
            if ((piVar4 != (int *)0x0) && ((code *)piVar4[4] != (code *)0x0)) {
              (*(code *)piVar4[4])(piVar4[2],piVar4[3],piVar4[5]);
            }
          }
          if (piVar2 + 2 != (int *)0x0) {
            FUN_802dea2c(piVar2 + 2,0);
          }
        }
        FUN_802debd0(piVar1 + 1,piVar2);
      }
    }
    FUN_8026d3c4(*piVar1,iVar3);
    FUN_8026d2f0();
    piVar2 = (int *)FUN_8026d0b8(*piVar1,0x14,4);
    if (piVar2 != (int *)0x0) {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      piVar2[2] = 0;
      piVar2[3] = (int)(piVar2 + 3);
      piVar2[4] = (int)(piVar2 + 3);
      local_28 = piVar1 + 2;
      FUN_802deba4(piVar1 + 1,(int *)&local_28,piVar2);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802f9d48 FUN_802f9d48 =====

uint FUN_802f9d48(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_8026d278(*param_1,0x20);
  return uVar1 - 0x18 & 0xffffffe0 & ~-(uint)(uVar1 < 0x18);
}



// ===== 802f9d8c FUN_802f9d8c =====

undefined4 * FUN_802f9d8c(undefined4 *param_1)

{
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_1c = FLOAT_8057761c;
  local_20 = FLOAT_80577618;
  local_24 = FLOAT_80577614;
  local_28 = FLOAT_80577610;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &DAT_8039d150;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = local_28;
  param_1[7] = local_24;
  param_1[8] = local_20;
  param_1[9] = local_1c;
  param_1[10] = local_20;
  local_18 = local_20;
  FUN_802f9f70((int)param_1,&local_28);
  return param_1;
}



// ===== 802f9e1c FUN_802f9e1c =====

uint FUN_802f9e1c(void)

{
  int iVar1;
  
  iVar1 = FUN_80248bf8();
  return iVar1 + 0x87U & 0xffffffe0;
}



// ===== 802f9e50 FUN_802f9e50 =====

void FUN_802f9e50(int param_1)

{
  FUN_802f4ea8((int *)(param_1 + 0x10));
  return;
}



// ===== 802f9e58 FUN_802f9e58 =====

uint FUN_802f9e58(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14 [3];
  
  iVar2 = FUN_80248bf8();
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(iVar3 + 0x1c) - iVar3;
  }
  if (uVar1 < (iVar2 + 0x87U & 0xffffffe0)) {
    uVar1 = 0;
  }
  else {
    FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
    uVar1 = FUN_80248c04();
    FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
    FUN_80248bf8();
    *(undefined1 *)(param_1 + 0xc) = 1;
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  return uVar1;
}



// ===== 802f9f0c FUN_802f9f0c =====

void FUN_802f9f0c(int param_1)

{
  undefined4 local_18;
  undefined4 local_14 [4];
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
    FUN_80249010((int *)(param_1 + 0x2c));
    FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
  }
  return;
}



// ===== 802f9f70 FUN_802f9f70 =====

uint FUN_802f9f70(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  fVar6 = FLOAT_80577620;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  bVar10 = fVar1 <= FLOAT_80577620;
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = param_2[4];
  *(float *)(param_1 + 0x18) = fVar1;
  *(float *)(param_1 + 0x1c) = fVar2;
  *(float *)(param_1 + 0x20) = fVar3;
  *(float *)(param_1 + 0x24) = fVar4;
  *(float *)(param_1 + 0x28) = fVar5;
  fVar2 = FLOAT_80577618;
  if ((bVar10) && (fVar6 = FLOAT_80577624, FLOAT_80577624 <= fVar1)) {
    fVar6 = fVar1;
  }
  fVar1 = param_2[1];
  *(float *)(param_1 + 0xac) = fVar6;
  fVar3 = FLOAT_80577628;
  if ((fVar1 <= fVar2) && (fVar2 = FLOAT_8057761c, FLOAT_8057761c <= fVar1)) {
    fVar2 = fVar1;
  }
  fVar1 = param_2[2];
  *(float *)(param_1 + 0xb0) = fVar2;
  fVar2 = FLOAT_8057762c;
  if ((fVar1 <= fVar3) && (fVar3 = FLOAT_80577624, FLOAT_80577624 <= fVar1)) {
    fVar3 = fVar1;
  }
  fVar1 = param_2[3];
  *(float *)(param_1 + 0xb4) = fVar3;
  fVar3 = FLOAT_80577618;
  if ((fVar1 <= fVar2) && (fVar2 = FLOAT_8057761c, FLOAT_8057761c <= fVar1)) {
    fVar2 = fVar1;
  }
  fVar1 = param_2[4];
  *(float *)(param_1 + 0xb8) = fVar2;
  fVar2 = FLOAT_8057761c;
  if ((fVar1 <= fVar3) && (fVar3 = FLOAT_8057761c, FLOAT_8057761c <= fVar1)) {
    fVar3 = fVar1;
  }
  uVar9 = 0;
  *(float *)(param_1 + 0xc4) = fVar3;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(float *)(param_1 + 200) = fVar2;
  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar9 = 1;
  }
  else {
    iVar7 = FUN_80248bf8();
    iVar8 = *(int *)(param_1 + 0x10);
    if (iVar8 != 0) {
      uVar9 = *(int *)(iVar8 + 0x1c) - iVar8;
    }
    if (uVar9 < (iVar7 + 0x87U & 0xffffffe0)) {
      uVar9 = 0;
    }
    else {
      uVar9 = FUN_80248e60();
      uVar9 = (-uVar9 | uVar9) >> 0x1f;
    }
  }
  return uVar9;
}



// ===== 802fa114 FUN_802fa114 =====

void FUN_802fa114(int param_1)

{
  int in_r8;
  
  if ((*(char *)(param_1 + 0xc) != '\0') && (in_r8 != 2)) {
    FUN_802490a0();
  }
  return;
}



// ===== 802fa16c FUN_802fa16c =====

undefined4 * FUN_802fa16c(undefined4 *param_1)

{
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_20 = FLOAT_80577638;
  local_24 = FLOAT_80577634;
  local_28 = FLOAT_80577630;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &DAT_8039d178;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = local_28;
  param_1[7] = local_24;
  param_1[8] = local_20;
  param_1[9] = local_28;
  param_1[10] = local_20;
  local_1c = local_28;
  local_18 = local_20;
  FUN_802fa34c((int)param_1,&local_28);
  return param_1;
}



// ===== 802fa1f8 FUN_802fa1f8 =====

uint FUN_802fa1f8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_80247470(param_1 + 0x2c);
  return iVar1 + 0x87U & 0xffffffe0;
}



// ===== 802fa22c FUN_802fa22c =====

void FUN_802fa22c(int param_1)

{
  FUN_802f4ea8((int *)(param_1 + 0x10));
  return;
}



// ===== 802fa234 FUN_802fa234 =====

uint FUN_802fa234(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14 [3];
  
  iVar2 = FUN_80247470(param_1 + 0x2c);
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(iVar3 + 0x1c) - iVar3;
  }
  if (uVar1 < (iVar2 + 0x87U & 0xffffffe0)) {
    uVar1 = 0;
  }
  else {
    FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
    uVar1 = FUN_80247498((int *)(param_1 + 0x2c));
    FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
    FUN_80247470(param_1 + 0x2c);
    *(undefined1 *)(param_1 + 0xc) = 1;
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  return uVar1;
}



// ===== 802fa2e8 FUN_802fa2e8 =====

void FUN_802fa2e8(int param_1)

{
  undefined4 local_18;
  undefined4 local_14 [4];
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
    FUN_802479e0((int *)(param_1 + 0x2c));
    FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
  }
  return;
}



// ===== 802fa34c FUN_802fa34c =====

uint FUN_802fa34c(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_18;
  undefined4 local_14 [2];
  
  fVar5 = FLOAT_8057763c;
  fVar1 = param_2[3];
  bVar9 = FLOAT_8057763c <= fVar1;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[4];
  *(float *)(param_1 + 0x18) = *param_2;
  *(float *)(param_1 + 0x1c) = fVar2;
  *(float *)(param_1 + 0x20) = fVar3;
  *(float *)(param_1 + 0x24) = fVar1;
  *(float *)(param_1 + 0x28) = fVar4;
  if (bVar9) {
    fVar5 = fVar1;
  }
  fVar1 = *(float *)(param_1 + 100);
  fVar2 = param_2[3];
  fVar3 = *param_2;
  *(float *)(param_1 + 100) = fVar5;
  fVar4 = FLOAT_80577640;
  if ((fVar3 <= fVar2) && (fVar2 = FLOAT_8057763c, FLOAT_8057763c <= fVar3)) {
    fVar2 = fVar3;
  }
  fVar3 = param_2[1];
  *(float *)(param_1 + 0x68) = fVar2;
  fVar2 = FLOAT_80577638;
  if ((fVar3 <= fVar4) && (fVar4 = FLOAT_80577644, FLOAT_80577644 <= fVar3)) {
    fVar4 = fVar3;
  }
  fVar3 = param_2[4];
  *(float *)(param_1 + 0x6c) = fVar4;
  fVar4 = FLOAT_80577638;
  if ((fVar3 <= fVar2) && (fVar2 = FLOAT_80577644, FLOAT_80577644 <= fVar3)) {
    fVar2 = fVar3;
  }
  fVar3 = param_2[2];
  *(float *)(param_1 + 0x70) = fVar2;
  fVar2 = FLOAT_80577644;
  if ((fVar3 <= fVar4) && (fVar4 = FLOAT_80577644, FLOAT_80577644 <= fVar3)) {
    fVar4 = fVar3;
  }
  uVar8 = 0;
  *(float *)(param_1 + 0x7c) = fVar4;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(float *)(param_1 + 0x80) = fVar2;
  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar8 = 1;
  }
  else {
    iVar6 = FUN_80247470(param_1 + 0x2c);
    iVar7 = *(int *)(param_1 + 0x10);
    if (iVar7 != 0) {
      uVar8 = *(int *)(iVar7 + 0x1c) - iVar7;
    }
    if (uVar8 < (iVar6 + 0x87U & 0xffffffe0)) {
      uVar8 = 0;
    }
    else {
      if (fVar5 == fVar1) {
        uVar8 = FUN_802478dc((int *)(param_1 + 0x2c));
      }
      else {
        FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
        uVar8 = FUN_8024775c((int *)(param_1 + 0x2c));
        FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
      }
      uVar8 = (-uVar8 | uVar8) >> 0x1f;
    }
  }
  return uVar8;
}



// ===== 802fa538 FUN_802fa538 =====

void FUN_802fa538(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int *param_5,
                 int *param_6,int *param_7)

{
  int local_18;
  int local_14;
  int local_10;
  
  if ((*(char *)(param_1 + 0xc) != '\0') && (param_6 != (int *)0x2)) {
    local_18 = *param_3;
    local_14 = param_3[1];
    local_10 = param_3[2];
    FUN_80247a8c(&local_18,param_1 + 0x2c,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



// ===== 802fa590 FUN_802fa590 =====

undefined4 * FUN_802fa590(undefined4 *param_1)

{
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  
  local_18 = FLOAT_8057765c;
  local_28 = FLOAT_80577658;
  local_2c = FLOAT_80577654;
  local_30 = FLOAT_80577650;
  local_34 = FLOAT_8057764c;
  local_38 = FLOAT_80577648;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &DAT_8039d1a0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = local_38;
  param_1[7] = local_34;
  param_1[8] = local_30;
  param_1[9] = local_2c;
  param_1[10] = local_28;
  param_1[0xb] = 5;
  param_1[0xc] = local_38;
  param_1[0xd] = 0;
  param_1[0xe] = local_18;
  param_1[0xf] = local_28;
  local_24 = 5;
  local_20 = local_38;
  local_1c = 0;
  local_14 = local_28;
  FUN_802fa7a8((int)param_1,&local_38);
  return param_1;
}



// ===== 802fa654 FUN_802fa654 =====

uint FUN_802fa654(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_80247ef8(param_1 + 0x40);
  return iVar1 + 0x87U & 0xffffffe0;
}



// ===== 802fa688 FUN_802fa688 =====

void FUN_802fa688(int param_1)

{
  FUN_802f4ea8((int *)(param_1 + 0x10));
  return;
}



// ===== 802fa690 FUN_802fa690 =====

uint FUN_802fa690(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14 [3];
  
  iVar2 = FUN_80247ef8(param_1 + 0x40);
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(iVar3 + 0x1c) - iVar3;
  }
  if (uVar1 < (iVar2 + 0x87U & 0xffffffe0)) {
    uVar1 = 0;
  }
  else {
    FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
    uVar1 = FUN_80247f58(param_1 + 0x40);
    FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
    FUN_80247ef8(param_1 + 0x40);
    *(undefined1 *)(param_1 + 0xc) = 1;
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  return uVar1;
}



// ===== 802fa744 FUN_802fa744 =====

void FUN_802fa744(int param_1)

{
  undefined4 local_18;
  undefined4 local_14 [4];
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    *(undefined1 *)(param_1 + 0xc) = 0;
    FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
    FUN_80248258(param_1 + 0x40);
    FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
  }
  return;
}



// ===== 802fa7a8 FUN_802fa7a8 =====

uint FUN_802fa7a8(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  uint uVar13;
  bool bVar14;
  undefined4 local_18;
  undefined4 local_14 [2];
  
  fVar6 = FLOAT_8057765c;
  fVar1 = param_2[6];
  bVar14 = FLOAT_8057765c <= fVar1;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar8 = param_2[3];
  fVar9 = param_2[4];
  fVar12 = param_2[5];
  fVar7 = param_2[7];
  fVar4 = param_2[8];
  fVar5 = param_2[9];
  *(float *)(param_1 + 0x18) = *param_2;
  *(float *)(param_1 + 0x1c) = fVar2;
  *(float *)(param_1 + 0x20) = fVar3;
  *(float *)(param_1 + 0x24) = fVar8;
  *(float *)(param_1 + 0x28) = fVar9;
  *(float *)(param_1 + 0x2c) = fVar12;
  *(float *)(param_1 + 0x30) = fVar1;
  *(float *)(param_1 + 0x34) = fVar7;
  *(float *)(param_1 + 0x38) = fVar4;
  *(float *)(param_1 + 0x3c) = fVar5;
  if (bVar14) {
    fVar6 = fVar1;
  }
  fVar1 = *(float *)(param_1 + 0xf8);
  fVar2 = param_2[6];
  fVar3 = *param_2;
  fVar8 = param_2[5];
  *(float *)(param_1 + 0xf8) = fVar6;
  *(float *)(param_1 + 0xf4) = fVar8;
  fVar8 = FLOAT_8057765c;
  if ((fVar3 <= fVar2) && (fVar2 = FLOAT_8057765c, FLOAT_8057765c <= fVar3)) {
    fVar2 = fVar3;
  }
  fVar3 = param_2[1];
  fVar9 = param_2[7];
  bVar14 = FLOAT_8057765c <= fVar3;
  *(float *)(param_1 + 0xfc) = fVar2;
  *(float *)(param_1 + 0x100) = fVar9;
  fVar2 = FLOAT_80577658;
  if (bVar14) {
    fVar8 = fVar3;
  }
  fVar3 = param_2[2];
  *(float *)(param_1 + 0x104) = fVar8;
  fVar8 = FLOAT_80577658;
  if ((fVar3 <= fVar2) && (fVar2 = FLOAT_8057765c, FLOAT_8057765c <= fVar3)) {
    fVar2 = fVar3;
  }
  fVar3 = param_2[3];
  *(float *)(param_1 + 0x108) = fVar2;
  fVar2 = FLOAT_80577658;
  if ((fVar3 <= fVar8) && (fVar8 = FLOAT_8057765c, FLOAT_8057765c <= fVar3)) {
    fVar8 = fVar3;
  }
  fVar3 = param_2[8];
  *(float *)(param_1 + 0x10c) = fVar8;
  fVar8 = FLOAT_80577658;
  if ((fVar3 <= fVar2) && (fVar2 = FLOAT_8057765c, FLOAT_8057765c <= fVar3)) {
    fVar2 = fVar3;
  }
  fVar3 = param_2[9];
  *(float *)(param_1 + 0x110) = fVar2;
  fVar2 = FLOAT_80577658;
  if ((fVar3 <= fVar8) && (fVar8 = FLOAT_8057765c, FLOAT_8057765c <= fVar3)) {
    fVar8 = fVar3;
  }
  fVar3 = param_2[4];
  *(float *)(param_1 + 0x114) = fVar8;
  fVar8 = FLOAT_8057765c;
  if ((fVar3 <= fVar2) && (fVar2 = FLOAT_8057765c, FLOAT_8057765c <= fVar3)) {
    fVar2 = fVar3;
  }
  uVar13 = 0;
  *(float *)(param_1 + 0x120) = fVar2;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(float *)(param_1 + 0x124) = fVar8;
  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar13 = 1;
  }
  else {
    iVar10 = FUN_80247ef8(param_1 + 0x40);
    iVar11 = *(int *)(param_1 + 0x10);
    if (iVar11 != 0) {
      uVar13 = *(int *)(iVar11 + 0x1c) - iVar11;
    }
    if (uVar13 < (iVar10 + 0x87U & 0xffffffe0)) {
      uVar13 = 0;
    }
    else {
      if (fVar6 == fVar1) {
        bVar14 = FUN_802481a4(param_1 + 0x40);
      }
      else {
        FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
        bVar14 = FUN_802480d4(param_1 + 0x40);
        FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
      }
      uVar13 = -(uint)bVar14 >> 0x1f;
    }
  }
  return uVar13;
}



// ===== 802faa40 FUN_802faa40 =====

void FUN_802faa40(int param_1)

{
  int in_r8;
  
  if ((*(char *)(param_1 + 0xc) != '\0') && (in_r8 != 2)) {
    FUN_802482ac();
  }
  return;
}



// ===== 802faa98 FUN_802faa98 =====

uint FUN_802faa98(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  FUN_8022c2b0();
  piVar3 = (int *)(param_2 + 3U & 0xfffffffc);
  uVar6 = 0;
  uVar2 = param_4 + 3U & 0xfffffffc;
  uVar7 = (uint)(param_3 - ((int)piVar3 - param_2)) / uVar2;
  if (uVar7 != 0) {
    if ((8 < uVar7) && (uVar8 = uVar7 - 1 >> 3, uVar7 != 8)) {
      do {
        uVar6 = uVar6 + 8;
        *piVar3 = *param_1;
        *param_1 = (int)piVar3;
        puVar4 = (undefined4 *)((int)piVar3 + uVar2);
        *puVar4 = piVar3;
        *param_1 = (int)puVar4;
        puVar5 = (undefined4 *)((int)puVar4 + uVar2);
        *puVar5 = puVar4;
        *param_1 = (int)puVar5;
        puVar4 = (undefined4 *)((int)puVar5 + uVar2);
        *puVar4 = puVar5;
        *param_1 = (int)puVar4;
        puVar5 = (undefined4 *)((int)puVar4 + uVar2);
        *puVar5 = puVar4;
        *param_1 = (int)puVar5;
        puVar4 = (undefined4 *)((int)puVar5 + uVar2);
        *puVar4 = puVar5;
        *param_1 = (int)puVar4;
        puVar5 = (undefined4 *)((int)puVar4 + uVar2);
        *puVar5 = puVar4;
        *param_1 = (int)puVar5;
        puVar4 = (undefined4 *)((int)puVar5 + uVar2);
        *puVar4 = puVar5;
        *param_1 = (int)puVar4;
        piVar3 = (int *)((int)puVar4 + uVar2);
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    iVar1 = uVar7 - uVar6;
    if (uVar6 < uVar7) {
      do {
        *piVar3 = *param_1;
        *param_1 = (int)piVar3;
        piVar3 = (int *)((int)piVar3 + uVar2);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  FUN_8022c2d8();
  return uVar7;
}



// ===== 802fabdc FUN_802fabdc =====

void FUN_802fabdc(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  
  FUN_8022c2b0();
  for (puVar1 = (undefined4 *)*param_1; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1)
  {
    if ((puVar1 < param_2) || ((undefined4 *)((int)param_2 + param_3) <= puVar1)) {
      param_1 = puVar1;
    }
    else {
      *param_1 = *puVar1;
    }
  }
  FUN_8022c2d8();
  return;
}



// ===== 802fac5c FUN_802fac5c =====

int FUN_802fac5c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_8022c2b0();
  iVar2 = 0;
  for (puVar1 = (undefined4 *)*param_1; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1)
  {
    iVar2 = iVar2 + 1;
  }
  FUN_8022c2d8();
  return iVar2;
}



// ===== 802facac FUN_802facac =====

undefined4 * FUN_802facac(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_8022c2b0();
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_8022c2d8();
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *param_1 = *puVar1;
    FUN_8022c2d8();
  }
  return puVar1;
}



// ===== 802fad08 FUN_802fad08 =====

void FUN_802fad08(undefined4 *param_1,undefined4 *param_2)

{
  FUN_8022c2b0();
  *param_2 = *param_1;
  *param_1 = param_2;
  FUN_8022c2d8();
  return;
}



// ===== 802fad50 FUN_802fad50 =====

void FUN_802fad50(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80577664;
  *param_1 = FLOAT_80577660;
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[1] = fVar1;
  param_1[2] = 0;
  return;
}



// ===== 802fad74 FUN_802fad74 =====

void FUN_802fad74(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80577660;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(float *)(param_1 + 0x14) = fVar1;
  return;
}



// ===== 802fad88 FUN_802fad88 =====

void FUN_802fad88(int param_1,uint param_2)

{
  float fVar1;
  double dVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar3 < uVar4) {
    if (uVar3 + param_2 <= uVar4) {
      *(uint *)(param_1 + 0x10) = uVar3 + param_2;
      return;
    }
    *(uint *)(param_1 + 0x10) = uVar4;
    param_2 = param_2 - (uVar4 - uVar3);
  }
  dVar2 = DOUBLE_80577670;
  fVar1 = *(float *)(param_1 + 0x14) +
          (*(float *)(param_1 + 4) *
          (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80577670)) /
          FLOAT_80577668;
  *(float *)(param_1 + 0x14) = fVar1;
  *(float *)(param_1 + 0x14) =
       fVar1 - (float)((double)CONCAT44(0x43300000,(int)fVar1 ^ 0x80000000) - dVar2);
  return;
}



// ===== 802fae24 FUN_802fae24 =====

double FUN_802fae24(float *param_1)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  undefined8 local_18;
  
  dVar3 = (double)FLOAT_80577660;
  if ((dVar3 != (double)*param_1) && ((uint)param_1[2] <= (uint)param_1[4])) {
    iVar1 = (int)(FLOAT_80577678 * FLOAT_8057767c * param_1[5]);
    if (iVar1 < 0x20) {
      uVar2 = (uint)(char)(&DAT_80349e88)[iVar1];
    }
    else if (iVar1 < 0x40) {
      uVar2 = (uint)*(char *)(-0x7fcb6158 - (iVar1 + -0x20));
    }
    else if (iVar1 < 0x60) {
      uVar2 = (uint)(char)-(&DAT_80349e48)[iVar1];
    }
    else {
      uVar2 = (uint)-*(char *)(-0x7fcb6158 - (iVar1 + -0x60));
    }
    local_18 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000);
    dVar3 = (double)(((float)(local_18 - DOUBLE_80577670) / FLOAT_80577680) * *param_1 *
                    (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 3)) -
                           DOUBLE_80577688));
  }
  return dVar3;
}



// ===== 802faf94 FUN_802faf94 =====

void FUN_802faf94(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint in_LR;
  undefined8 uVar18;
  
  uVar18 = FUN_802559fc();
  piVar6 = (int *)((ulonglong)uVar18 >> 0x20);
  iVar8 = (int)uVar18;
  pbVar11 = *(byte **)(iVar8 + 0x54);
  iVar17 = *(int *)(iVar8 + 0xec);
  *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
  iVar16 = 0;
  bVar5 = false;
  uVar15 = 1;
  uVar14 = (uint)*pbVar11;
  if (uVar14 == 0xa2) {
    *(byte **)(iVar8 + 0x54) = pbVar11 + 2;
    uVar15 = -(uint)*(byte *)(iVar8 + 0x58);
    in_LR = uVar15 | *(byte *)(iVar8 + 0x58);
    uVar14 = (uint)pbVar11[1];
    uVar15 = uVar15 >> 0x1f;
  }
  if (uVar14 == 0xa3) {
    pbVar11 = *(byte **)(iVar8 + 0x54);
    iVar16 = 2;
    *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
    uVar14 = (uint)*pbVar11;
  }
  else if (uVar14 == 0xa4) {
    pbVar11 = *(byte **)(iVar8 + 0x54);
    iVar16 = 4;
    *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
    uVar14 = (uint)*pbVar11;
  }
  else if (uVar14 == 0xa5) {
    pbVar11 = *(byte **)(iVar8 + 0x54);
    iVar16 = 5;
    *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
    uVar14 = (uint)*pbVar11;
  }
  if (uVar14 == 0xa0) {
    pbVar11 = *(byte **)(iVar8 + 0x54);
    in_LR = 4;
    bVar5 = true;
    *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
    uVar14 = (uint)*pbVar11;
  }
  else if (uVar14 == 0xa1) {
    pbVar11 = *(byte **)(iVar8 + 0x54);
    in_LR = 5;
    bVar5 = true;
    *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
    uVar14 = (uint)*pbVar11;
  }
  if ((uVar14 & 0x80) == 0) {
    puVar12 = *(undefined1 **)(iVar8 + 0x54);
    *(undefined4 *)(iVar8 + 0x54) = puVar12 + 1;
    uVar1 = *puVar12;
    uVar7 = 3;
    if (bVar5) {
      uVar7 = in_LR;
    }
    uVar7 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar7);
    uVar14 = uVar14 + (int)*(char *)(iVar8 + 0xbb);
    if (uVar15 != 0) {
      if ((int)uVar14 < 0x80) {
        uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
      }
      else {
        uVar14 = 0x7f;
      }
      if ((*(char *)(iVar8 + 0x7c) == '\0') && (param_3 != 0)) {
        uVar15 = 0xffffffff;
        if (0 < (int)uVar7) {
          uVar15 = uVar7;
        }
        (**(code **)(*piVar6 + 0xc))(piVar6,iVar8,uVar14,uVar1,uVar15,*(undefined1 *)(iVar8 + 0x5a))
        ;
      }
      if ((*(char *)(iVar8 + 0x59) != '\0') && (*(uint *)(iVar8 + 0x78) = uVar7, uVar7 == 0)) {
        *(undefined1 *)(iVar8 + 0x7e) = 1;
      }
    }
    goto LAB_802fb64c;
  }
  uVar9 = uVar14 & 0xf0;
  uVar13 = 0;
  uVar7 = 0;
  if (uVar9 != 0xc0) {
    if (uVar9 < 0xc0) {
      if (uVar9 == 0xa0) goto LAB_802fb64c;
      if (uVar9 < 0xa0) {
        if (uVar9 == 0x90) {
          if (uVar15 != 0) {
            (**(code **)(*piVar6 + 8))(piVar6,iVar8,uVar14,0,0);
          }
        }
        else if ((uVar9 < 0x90) && (uVar9 == 0x80)) {
          if (uVar14 == 0x88) {
            puVar12 = *(undefined1 **)(iVar8 + 0x54);
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 1;
            uVar1 = *puVar12;
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 2;
            uVar3 = puVar12[1];
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 3;
            uVar2 = puVar12[2];
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 4;
            if (uVar15 != 0) {
              (**(code **)(*piVar6 + 8))
                        (piVar6,iVar8,0x88,uVar1,(uint)CONCAT21(CONCAT11(uVar3,uVar2),puVar12[3]));
            }
          }
          else if (uVar14 < 0x88) {
            if (uVar14 == 0x81) {
              uVar14 = 3;
              if (bVar5) {
                uVar14 = in_LR;
              }
              uVar14 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar14);
              if (uVar15 != 0) {
                (**(code **)(*piVar6 + 8))(piVar6,iVar8,0x81,uVar14,0);
              }
            }
            else if ((uVar14 < 0x81) && (0x7f < uVar14)) {
              uVar14 = 3;
              if (bVar5) {
                uVar14 = in_LR;
              }
              uVar14 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar14);
              if (uVar15 != 0) {
                *(uint *)(iVar8 + 0x78) = uVar14;
              }
            }
          }
          else if (uVar14 == 0x8a) {
            puVar12 = *(undefined1 **)(iVar8 + 0x54);
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 1;
            uVar1 = *puVar12;
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 2;
            uVar3 = puVar12[1];
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 3;
            if (uVar15 != 0) {
              (**(code **)(*piVar6 + 8))
                        (piVar6,iVar8,0x8a,(uint)CONCAT21(CONCAT11(uVar1,uVar3),puVar12[2]),0);
            }
          }
          else if (uVar14 < 0x8a) {
            puVar12 = *(undefined1 **)(iVar8 + 0x54);
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 1;
            uVar1 = *puVar12;
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 2;
            uVar3 = puVar12[1];
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 3;
            if (uVar15 != 0) {
              (**(code **)(*piVar6 + 8))
                        (piVar6,iVar8,uVar14,(uint)CONCAT21(CONCAT11(uVar1,uVar3),puVar12[2]),0);
            }
          }
        }
        goto LAB_802fb64c;
      }
      if (uVar9 != 0xb0) goto LAB_802fb64c;
    }
    else {
      if (uVar9 == 0xe0) {
        uVar7 = 2;
        if (bVar5) {
          uVar7 = in_LR;
        }
        uVar7 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar7);
        if (uVar15 != 0) {
          (**(code **)(*piVar6 + 8))(piVar6,iVar8,uVar14,(int)(short)uVar7,0);
        }
        goto LAB_802fb64c;
      }
      if (0xdf < uVar9) {
        if (uVar9 != 0xf0) goto LAB_802fb64c;
        if (uVar14 == 0xfe) {
          *(int *)(iVar8 + 0x54) = *(int *)(iVar8 + 0x54) + 2;
          goto LAB_802fb64c;
        }
        if (uVar14 < 0xfe) {
          if (uVar14 == 0xf0) {
            pbVar11 = *(byte **)(iVar8 + 0x54);
            *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
            bVar4 = *pbVar11;
            bVar10 = bVar4 & 0xf0;
            if (bVar10 == 0x90) {
LAB_802fb5b8:
              pbVar11 = *(byte **)(iVar8 + 0x54);
              *(undefined4 *)(iVar8 + 0x54) = pbVar11 + 1;
              uVar13 = (uint)*pbVar11;
              uVar7 = 2;
              if (bVar5) {
                uVar7 = in_LR;
              }
              uVar7 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar7);
              uVar7 = (uint)(short)uVar7;
              if (uVar15 != 0) {
                (**(code **)(*piVar6 + 8))(piVar6,iVar8,bVar4 + 0xf000,uVar13,uVar7);
              }
            }
            else if (bVar10 < 0x90) {
              if (bVar10 == 0x80) goto LAB_802fb5b8;
            }
            else if (bVar10 == 0xe0) {
              uVar13 = 2;
              if (bVar5) {
                uVar13 = in_LR;
              }
              uVar13 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar13);
              uVar13 = uVar13 & 0xffff;
              if (uVar15 != 0) {
                (**(code **)(*piVar6 + 8))(piVar6,iVar8,bVar4 + 0xf000,uVar13,0);
              }
            }
          }
        }
        else if (uVar14 < 0x100) goto LAB_802fb64c;
        if (uVar15 != 0) {
          (**(code **)(*piVar6 + 8))(piVar6,iVar8,uVar14,uVar13,uVar7);
        }
        goto LAB_802fb64c;
      }
      if (uVar9 != 0xd0) goto LAB_802fb64c;
    }
  }
  uVar13 = 1;
  if (bVar5) {
    uVar13 = in_LR;
  }
  uVar13 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar13);
  if (iVar16 != 0) {
    uVar7 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,iVar16);
  }
  if (uVar15 != 0) {
    if ((uVar14 < 0xc5) && (0xc2 < uVar14)) {
      uVar13 = (uint)(char)uVar13;
    }
    else {
      uVar13 = uVar13 & 0xff;
    }
    (**(code **)(*piVar6 + 8))(piVar6,iVar8,uVar14,uVar13,uVar7);
  }
LAB_802fb64c:
  FUN_80255a48();
  return;
}



// ===== 802fb664 FUN_802fb664 =====

void FUN_802fb664(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  short *psVar4;
  int iVar5;
  ushort uVar6;
  int extraout_r4;
  char cVar8;
  undefined *puVar7;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined4 in_stack_ffffffd8;
  
  uVar13 = FUN_80255a04();
  iVar10 = *(int *)(extraout_r4 + 0xec);
  piVar12 = (int *)(extraout_r4 + 0x50);
  uVar6 = (ushort)param_13;
  if (param_11 < 0x100) {
    cVar8 = (char)param_12;
    bVar2 = (byte)(param_12 >> 0x18);
    switch(param_11) {
    case 0x81:
      if ((int)param_12 < 0x10000) {
        *(uint *)(extraout_r4 + 0x88) = param_12 & 0xffff;
      }
      break;
    case 0x88:
      iVar10 = FUN_802fde64(iVar10,param_12);
      if ((iVar10 != 0) && (iVar10 != extraout_r4)) {
        FUN_802ff138(iVar10);
        FUN_802ff10c(iVar10,*piVar12,param_13);
        FUN_802ff11c(iVar10);
      }
      break;
    case 0x89:
      *(uint *)(extraout_r4 + 0x54) = *piVar12 + param_12;
      break;
    case 0x8a:
      uVar9 = (uint)*(byte *)(extraout_r4 + 0x74);
      if (uVar9 < 3) {
        piVar12[uVar9 * 2 + 4] = *(int *)(extraout_r4 + 0x54);
        *(undefined1 *)(piVar12 + uVar9 * 2 + 3) = 0;
        *(char *)(extraout_r4 + 0x74) = *(char *)(extraout_r4 + 0x74) + '\x01';
        *(uint *)(extraout_r4 + 0x54) = *piVar12 + param_12;
      }
      break;
    case 0xb0:
      *(char *)(iVar10 + 0x106) = cVar8;
      break;
    case 0xb1:
      *(ushort *)(extraout_r4 + 0xc4) = (ushort)param_12 & 0xff;
      break;
    case 0xb2:
      *(byte *)(extraout_r4 + 0x5b) = (byte)((-param_12 | param_12) >> 0x1f);
      if ((int)(-param_12 | param_12) < 0) {
        FUN_802ff44c(extraout_r4,0xffffffff);
        FUN_802ffb34(extraout_r4);
      }
      break;
    case 0xb3:
      *(char *)(extraout_r4 + 0xb7) = cVar8;
      break;
    case 0xc0:
      if ((int)*(short *)(extraout_r4 + 0xae) < (int)*(short *)(extraout_r4 + 0xac)) {
        cVar3 = *(char *)(extraout_r4 + 0xaa) +
                (char)(((int)*(short *)(extraout_r4 + 0xae) *
                       ((int)*(char *)(extraout_r4 + 0xab) - (int)*(char *)(extraout_r4 + 0xaa))) /
                      (int)*(short *)(extraout_r4 + 0xac));
      }
      else {
        cVar3 = *(char *)(extraout_r4 + 0xab);
      }
      *(char *)(extraout_r4 + 0xaa) = cVar3;
      *(char *)(extraout_r4 + 0xab) = cVar8 + -0x40;
      *(ushort *)(extraout_r4 + 0xac) = uVar6;
      *(undefined2 *)(extraout_r4 + 0xae) = 0;
      break;
    case 0xc1:
      if ((int)*(short *)(extraout_r4 + 0xa8) < (int)*(short *)(extraout_r4 + 0xa6)) {
        cVar3 = *(byte *)(extraout_r4 + 0xa4) +
                (char)((int)((int)*(short *)(extraout_r4 + 0xa8) *
                            ((uint)*(byte *)(extraout_r4 + 0xa5) -
                            (uint)*(byte *)(extraout_r4 + 0xa4))) /
                      (int)*(short *)(extraout_r4 + 0xa6));
      }
      else {
        cVar3 = *(char *)(extraout_r4 + 0xa5);
      }
      *(char *)(extraout_r4 + 0xa4) = cVar3;
      *(char *)(extraout_r4 + 0xa5) = cVar8;
      *(ushort *)(extraout_r4 + 0xa6) = uVar6;
      *(undefined2 *)(extraout_r4 + 0xa8) = 0;
      break;
    case 0xc2:
      *(char *)(iVar10 + 0x104) = cVar8;
      break;
    case 0xc3:
      *(char *)(extraout_r4 + 0xbb) = cVar8;
      break;
    case 0xc4:
      *(char *)(extraout_r4 + 0xb8) = cVar8;
      break;
    case 0xc5:
      *(char *)(extraout_r4 + 0xb9) = cVar8;
      break;
    case 0xc6:
      *(char *)(extraout_r4 + 0xbc) = cVar8;
      break;
    case 199:
      *(byte *)(extraout_r4 + 0x59) = (byte)((byte)(-param_12 >> 0x18) | bVar2) >> 7;
      break;
    case 200:
      *(byte *)(extraout_r4 + 0x5a) = (byte)((byte)(-param_12 >> 0x18) | bVar2) >> 7;
      FUN_802ff44c(extraout_r4,0xffffffff);
      FUN_802ffb34(extraout_r4);
      break;
    case 0xc9:
      *(undefined1 *)(extraout_r4 + 0x7f) = 1;
      *(char *)(extraout_r4 + 0xbd) = cVar8 + *(char *)(extraout_r4 + 0xbb);
      break;
    case 0xca:
      *(float *)(extraout_r4 + 0x8c) =
           (float)((double)CONCAT44(0x43300000,param_12 & 0xff) - DOUBLE_805776a0) * FLOAT_80577690;
      break;
    case 0xcb:
      *(float *)(extraout_r4 + 0x90) =
           FLOAT_80577694 * (float)((double)CONCAT44(0x43300000,param_12 & 0xff) - DOUBLE_805776a0);
      break;
    case 0xcc:
      *(char *)(extraout_r4 + 0x9c) = cVar8;
      break;
    case 0xcd:
      *(char *)(extraout_r4 + 0x98) = cVar8;
      break;
    case 0xce:
      *(byte *)(extraout_r4 + 0x7f) = (byte)((byte)(-param_12 >> 0x18) | bVar2) >> 7;
      break;
    case 0xcf:
      *(char *)(extraout_r4 + 0xbe) = cVar8;
      break;
    case 0xd0:
      *(char *)(extraout_r4 + 0xbf) = cVar8;
      break;
    case 0xd1:
      *(char *)(extraout_r4 + 0xc0) = cVar8;
      break;
    case 0xd2:
      *(char *)(extraout_r4 + 0xc1) = cVar8;
      break;
    case 0xd3:
      *(char *)(extraout_r4 + 0xc2) = cVar8;
      break;
    case 0xd4:
      uVar9 = (uint)*(byte *)(extraout_r4 + 0x74);
      if (uVar9 < 3) {
        piVar12[uVar9 * 2 + 4] = *(int *)(extraout_r4 + 0x54);
        *(char *)((int)piVar12 + uVar9 * 8 + 0xd) = cVar8;
        *(undefined1 *)(piVar12 + uVar9 * 2 + 3) = 1;
        *(char *)(extraout_r4 + 0x74) = *(char *)(extraout_r4 + 0x74) + '\x01';
      }
      break;
    case 0xd5:
      *(char *)(extraout_r4 + 0xb6) = cVar8;
      break;
    case 0xd6:
      if (DAT_80571da0 != '\0') {
        if ((int)param_12 < 0x20) {
          psVar4 = FUN_802fdfbc(iVar10,param_12);
        }
        else if ((int)param_12 < 0x30) {
          psVar4 = (short *)FUN_802ffe00(extraout_r4,param_12 - 0x20);
        }
        else {
          psVar4 = (short *)0x0;
        }
        if ((int)param_12 < 0x20) {
          uVar9 = param_12;
          if (0xf < (int)param_12) {
            uVar9 = param_12 - 0x10;
          }
        }
        else {
          uVar9 = param_12 - 0x20;
        }
        if ((int)param_12 < 0x20) {
          puVar7 = &DAT_80570f38;
          if (0xf < (int)param_12) {
            puVar7 = &DAT_80570f34;
          }
        }
        else {
          puVar7 = &DAT_80570f30;
        }
        FUN_80228554(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s___08x__d___printvar__sVAR__d__d__8039d1c8,iVar10,
                     (uint)*(byte *)(extraout_r4 + 4),puVar7,uVar9,param_12,(int)*psVar4,param_16,
                     in_stack_ffffffd8);
      }
      break;
    case 0xd7:
      if ((int)*(short *)(extraout_r4 + 0xb4) < (int)*(short *)(extraout_r4 + 0xb2)) {
        cVar3 = *(char *)(extraout_r4 + 0xb0) +
                (char)(((int)*(short *)(extraout_r4 + 0xb4) *
                       ((int)*(char *)(extraout_r4 + 0xb1) - (int)*(char *)(extraout_r4 + 0xb0))) /
                      (int)*(short *)(extraout_r4 + 0xb2));
      }
      else {
        cVar3 = *(char *)(extraout_r4 + 0xb1);
      }
      *(char *)(extraout_r4 + 0xb0) = cVar3;
      *(char *)(extraout_r4 + 0xb1) = cVar8;
      *(ushort *)(extraout_r4 + 0xb2) = uVar6;
      *(undefined2 *)(extraout_r4 + 0xb4) = 0;
      break;
    case 0xd8:
      *(char *)(extraout_r4 + 0xca) = cVar8;
      break;
    case 0xd9:
      *(char *)(extraout_r4 + 199) = cVar8;
      break;
    case 0xda:
      *(char *)(extraout_r4 + 200) = cVar8;
      break;
    case 0xdb:
      *(char *)(extraout_r4 + 0xc6) = cVar8;
      break;
    case 0xdc:
      *(char *)(extraout_r4 + 0xba) = cVar8 + -0x40;
      break;
    case 0xdd:
      FUN_802ffc98(extraout_r4,param_12);
      break;
    case 0xde:
      *(char *)(extraout_r4 + 0xc9) = cVar8;
      break;
    case 0xdf:
      *(byte *)(extraout_r4 + 0x80) =
           (byte)((param_12 & 0xff | 0xffffffbf) - ((param_12 & 0xff) - 0x40 >> 1) >> 0x1f);
      break;
    case 0xe0:
      *(uint *)(extraout_r4 + 0x94) = param_12 * 5;
      break;
    case 0xe1:
      if ((int)param_12 < 0x400) {
        uVar6 = (ushort)param_12 & ~(ushort)((int)param_12 >> 0x1f);
      }
      else {
        uVar6 = 0x3ff;
      }
      *(ushort *)(iVar10 + 0x108) = uVar6;
      break;
    case 0xe3:
      *(float *)(extraout_r4 + 0xa0) =
           (float)((double)CONCAT44(0x43300000,param_12 ^ 0x80000000) - DOUBLE_805776a8) *
           FLOAT_80577698;
      break;
    case 0xfc:
      if ((*(byte *)(extraout_r4 + 0x74) != 0) &&
         (iVar10 = *(byte *)(extraout_r4 + 0x74) - 1, *(char *)(piVar12 + iVar10 * 2 + 3) != '\0'))
      {
        cVar8 = *(char *)((int)piVar12 + iVar10 * 8 + 0xd);
        cVar3 = cVar8;
        if ((cVar8 == '\0') || (cVar3 = cVar8 + -1, cVar8 != '\x01')) {
          *(char *)((int)piVar12 + iVar10 * 8 + 0xd) = cVar3;
          *(int *)(extraout_r4 + 0x54) = piVar12[iVar10 * 2 + 4];
        }
        else {
          *(char *)(extraout_r4 + 0x74) = (char)iVar10;
        }
      }
      break;
    case 0xfd:
      iVar10 = 0;
      do {
        if (*(char *)(extraout_r4 + 0x74) == '\0') goto LAB_802fbb7c;
        iVar5 = *(byte *)(extraout_r4 + 0x74) - 1;
        uVar9 = iVar5 * 8 & 0x7f8;
        *(char *)(extraout_r4 + 0x74) = (char)iVar5;
      } while (*(char *)((int)piVar12 + uVar9 + 0xc) != '\0');
      iVar10 = (int)piVar12 + uVar9 + 0xc;
LAB_802fbb7c:
      if (iVar10 != 0) {
        *(undefined4 *)(extraout_r4 + 0x54) = *(undefined4 *)(iVar10 + 4);
      }
    }
  }
  else if (param_11 < 0x10000) {
    uVar9 = param_11 & 0xff;
    puVar11 = (ushort *)0x0;
    if (((param_11 & 0xf0) == 0x80) || ((param_11 & 0xf0) == 0x90)) {
      if ((int)param_12 < 0x20) {
        puVar11 = FUN_802fdfbc(iVar10,param_12);
      }
      else if ((int)param_12 < 0x30) {
        puVar11 = (ushort *)FUN_802ffe00(extraout_r4,param_12 - 0x20);
      }
      else {
        puVar11 = (ushort *)0x0;
      }
      if (puVar11 == (ushort *)0x0) goto switchD_802fb6b4_caseD_82;
    }
    if (uVar9 == 0x8a) {
      *puVar11 = ~uVar6;
    }
    else if (uVar9 < 0x8a) {
      if (uVar9 == 0x84) {
        if (param_13 != 0) {
          *puVar11 = (ushort)((int)(short)*puVar11 / (int)param_13);
        }
      }
      else if (uVar9 < 0x84) {
        if (uVar9 == 0x81) {
          *puVar11 = *puVar11 + uVar6;
        }
        else if (uVar9 < 0x81) {
          if (0x7f < uVar9) {
            *puVar11 = uVar6;
          }
        }
        else if (uVar9 < 0x83) {
          *puVar11 = *puVar11 - uVar6;
        }
        else {
          *puVar11 = *puVar11 * uVar6;
        }
      }
      else if (uVar9 == 0x87) {
        *puVar11 = *puVar11 & uVar6;
      }
      else if (uVar9 < 0x87) {
        if (uVar9 < 0x86) {
          if ((int)param_13 < 0) {
            *puVar11 = (ushort)((int)(short)*puVar11 >> (-param_13 & 0x3f));
          }
          else {
            *puVar11 = (ushort)((int)(short)*puVar11 << param_13);
          }
        }
        else {
          bVar1 = (int)param_13 < 0;
          if (bVar1) {
            param_13 = (uint)(short)-uVar6;
          }
          uVar9 = FUN_8030e918();
          uVar6 = (ushort)((uVar9 & 0xffff) * (param_13 + 1) >> 0x10);
          if (bVar1) {
            uVar6 = -uVar6;
          }
          *puVar11 = uVar6;
        }
      }
      else if (uVar9 < 0x89) {
        *puVar11 = *puVar11 | uVar6;
      }
      else {
        *puVar11 = *puVar11 ^ uVar6;
      }
    }
    else {
      cVar8 = (char)((int)param_13 >> 0x1f);
      if (uVar9 == 0x93) {
        *(char *)(extraout_r4 + 0x58) =
             cVar8 + (((uint)(int)(short)*puVar11 <= param_13) -
                     (char)((int)(short)*puVar11 >> 0x1f));
      }
      else if (uVar9 < 0x93) {
        if (uVar9 == 0x90) {
          uVar9 = countLeadingZeros(param_13 - (int)(short)*puVar11);
          *(char *)(extraout_r4 + 0x58) = (char)(uVar9 >> 5);
        }
        else if (uVar9 < 0x90) {
          if ((uVar9 < 0x8c) && (param_13 != 0)) {
            *puVar11 = *puVar11 - (short)((int)(short)*puVar11 / (int)param_13) * uVar6;
          }
        }
        else if (uVar9 < 0x92) {
          *(char *)(extraout_r4 + 0x58) =
               (char)((int)(short)*puVar11 >> 0x1f) +
               ((param_13 <= (uint)(int)(short)*puVar11) - cVar8);
        }
        else {
          uVar9 = (int)(short)*puVar11 ^ param_13;
          *(byte *)(extraout_r4 + 0x58) =
               (byte)(((int)uVar9 >> 1) - (uVar9 & (int)(short)*puVar11) >> 0x1f);
        }
      }
      else if (uVar9 == 0xe0) {
        FUN_802fdc00(iVar10,param_12 & 0xffff,extraout_r4);
      }
      else if (uVar9 < 0xe0) {
        if (uVar9 == 0x95) {
          *(byte *)(extraout_r4 + 0x58) =
               (byte)((byte)(param_13 - (int)(short)*puVar11 >> 0x18) |
                     (byte)((int)(short)*puVar11 - param_13 >> 0x18)) >> 7;
        }
        else if (uVar9 < 0x95) {
          *(byte *)(extraout_r4 + 0x58) =
               (byte)(((int)(param_13 ^ (int)(short)*puVar11) >> 1) -
                      ((param_13 ^ (int)(short)*puVar11) & param_13) >> 0x1f);
        }
      }
    }
  }
switchD_802fb6b4_caseD_82:
  FUN_80255a50();
  return;
}



// ===== 802fbf34 FUN_802fbf34 =====

uint FUN_802fbf34(uint param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  byte *pbVar4;
  short *psVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  
  if (param_5 == 3) {
    param_1 = 0;
    do {
      pbVar4 = (byte *)*param_2;
      *param_2 = pbVar4 + 1;
      bVar2 = *pbVar4;
      param_1 = param_1 << 7 | bVar2 & 0x7f;
    } while ((bVar2 & 0x80) != 0);
  }
  else if (param_5 < 3) {
    if (param_5 == 1) {
      pbVar4 = (byte *)*param_2;
      *param_2 = pbVar4 + 1;
      param_1 = (uint)*pbVar4;
    }
    else if (0 < param_5) {
      puVar7 = (undefined1 *)*param_2;
      *param_2 = puVar7 + 1;
      uVar1 = *puVar7;
      *param_2 = puVar7 + 2;
      param_1 = (uint)CONCAT11(uVar1,puVar7[1]);
    }
  }
  else if (param_5 == 5) {
    pbVar4 = (byte *)*param_2;
    *param_2 = pbVar4 + 1;
    uVar6 = (uint)*pbVar4;
    if (uVar6 < 0x20) {
      psVar5 = FUN_802fdfbc(param_3,uVar6);
    }
    else if (uVar6 < 0x30) {
      psVar5 = (short *)FUN_802ffe00(param_4,uVar6 - 0x20);
    }
    else {
      psVar5 = (short *)0x0;
    }
    param_1 = 0;
    if (psVar5 != (short *)0x0) {
      param_1 = (uint)*psVar5;
    }
  }
  else if (param_5 < 5) {
    puVar7 = (undefined1 *)*param_2;
    *param_2 = puVar7 + 1;
    uVar1 = *puVar7;
    *param_2 = puVar7 + 2;
    uVar3 = puVar7[1];
    *param_2 = puVar7 + 3;
    iVar8 = (int)CONCAT11(uVar1,uVar3);
    uVar1 = puVar7[2];
    *param_2 = puVar7 + 4;
    uVar3 = puVar7[3];
    uVar6 = FUN_8030e918();
    param_1 = ((int)((uVar6 & 0xffff) * ((CONCAT11(uVar1,uVar3) - iVar8) + 1)) >> 0x10) + iVar8;
  }
  return param_1;
}



// ===== 802fc0a0 FUN_802fc0a0 =====

int FUN_802fc0a0(int param_1,int param_2,uint *param_3)

{
  if (*(char *)(param_2 + param_1) == -2) {
    *param_3 = (uint)*(ushort *)(param_2 + param_1 + 1);
    return param_2 + 3;
  }
  *param_3 = 1;
  return param_2;
}



// ===== 802fc0dc FUN_802fc0dc =====

undefined4 * FUN_802fc0dc(undefined4 *param_1)

{
  FUN_802fedcc(param_1);
  *param_1 = &DAT_8039d3f8;
  return param_1;
}



// ===== 802fc12c FUN_802fc12c =====

undefined4 * FUN_802fc12c(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_802fee5c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802fc184 FUN_802fc184 =====

void FUN_802fc184(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_802facac((undefined4 *)(param_1 + 8));
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_802fc0dc(puVar1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[0x3b] = param_2;
    puVar1[0x3d] = *(undefined4 *)(param_1 + 4);
  }
  return;
}



// ===== 802fc1ec FUN_802fc1ec =====

void FUN_802fc1ec(int param_1,int *param_2)

{
  param_2[0x3b] = 0;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))(param_2,0xffffffff);
    FUN_802fad08((undefined4 *)(param_1 + 8),param_2);
  }
  return;
}



// ===== 802fc254 FUN_802fc254 =====

void FUN_802fc254(int param_1,int param_2,int param_3)

{
  FUN_802faa98((int *)(param_1 + 8),param_2,param_3,0xf8);
  return;
}



// ===== 802fc268 FUN_802fc268 =====

int FUN_802fc268(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802fc2a8 FUN_802fc2a8 =====

void FUN_802fc2a8(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &DAT_8039d420;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// ===== 802fc2d8 FUN_802fc2d8 =====

undefined4 * FUN_802fc2d8(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8039d420;
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    iVar3 = param_1[3];
    puVar2 = FUN_802f85a0();
    FUN_802f86b8(puVar2,iVar3,param_1[5] - iVar3);
    iVar3 = param_1[3];
    puVar2 = FUN_802f85a0();
    FUN_802f87f4(puVar2,iVar3,param_1[5] - iVar3);
    param_1[5] = param_1[3];
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    param_1[5] = 0;
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 802fc39c FUN_802fc39c =====

undefined4 FUN_802fc39c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_2 + 0x1fU & 0xffffffe0;
  if ((uint)(param_3 + param_2) < uVar1) {
    return 0;
  }
  *(uint *)(param_1 + 0xc) = uVar1;
  *(int *)(param_1 + 0x10) = param_3 + param_2;
  *(uint *)(param_1 + 0x14) = uVar1;
  return 1;
}



// ===== 802fc3fc FUN_802fc3fc =====

void FUN_802fc3fc(int param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  iVar3 = *(int *)(param_1 + 0xc);
  puVar2 = FUN_802f85a0();
  FUN_802f86b8(puVar2,iVar3,*(int *)(param_1 + 0x14) - iVar3);
  iVar3 = *(int *)(param_1 + 0xc);
  puVar2 = FUN_802f85a0();
  FUN_802f87f4(puVar2,iVar3,*(int *)(param_1 + 0x14) - iVar3);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 802fc484 FUN_802fc484 =====

int FUN_802fc484(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14);
}



// ===== 802fc494 FUN_802fc494 =====

void FUN_802fc494(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



// ===== 802fc49c FUN_802fc49c =====

void FUN_802fc49c(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



// ===== 802fc4a8 FUN_802fc4a8 =====

undefined1 * FUN_802fc4a8(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_8022671c((undefined4 *)(param_1 + 0x40));
  FUN_80226e98((int)(param_1 + 0x40),param_1);
  FUN_8022671c((undefined4 *)(param_1 + 0x70));
  FUN_80226e98((int)(param_1 + 0x70),param_1);
  return param_1;
}



// ===== 802fc528 FUN_802fc528 =====

undefined4 FUN_802fc528(undefined1 *param_1,undefined4 param_2)

{
  FUN_8022c2b0();
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_80226a70((int *)(param_1 + 0x40));
  param_1[6] = 0;
  FUN_80226a70((int *)(param_1 + 0x70));
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[7] = 0;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),0);
    param_1[4] = 0;
  }
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *param_1 = 1;
  FUN_8022c2d8();
  return 1;
}



// ===== 802fc5e8 FUN_802fc5e8 =====

void FUN_802fc5e8(undefined1 *param_1,undefined4 param_2)

{
  FUN_8022c2b0();
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_80226a70((int *)(param_1 + 0x40));
  param_1[6] = 0;
  FUN_80226a70((int *)(param_1 + 0x70));
  param_1[7] = 0;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x34),0);
    param_1[4] = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 3;
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *param_1 = 0;
  FUN_8022c2d8();
  return;
}



// ===== 802fc694 FUN_802fc694 =====

undefined4 FUN_802fc694(char *param_1,char param_2)

{
  if (*param_1 == '\0') {
    return 0;
  }
  param_1[2] = param_2;
  return 1;
}



// ===== 802fc6b4 FUN_802fc6b4 =====

void FUN_802fc6b4(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 5) != '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (iVar1 == 2) {
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined4 *)(param_1 + 8) = 3;
    FUN_8027b0ac(*(undefined4 *)(param_1 + 0x34),4,FUN_802fcb98);
    return;
  }
  if (1 < iVar1) {
    if (iVar1 < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined1 *)(param_1 + 5) = 1;
      *(undefined4 *)(param_1 + 8) = 5;
      FUN_8027b0ac(*(undefined4 *)(param_1 + 0x34),0,FUN_802fcc80);
      return;
    }
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 < 0) {
    return;
  }
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_8027b0ac(*(undefined4 *)(param_1 + 0x34),1,FUN_802fca8c);
  return;
}



// ===== 802fc788 FUN_802fc788 =====

void FUN_802fc788(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r4;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_38 [56];
  
  uVar8 = FUN_80255a04();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  if (*(int *)(iVar5 + 8) != 4) goto LAB_802fca74;
  if (*(char *)(iVar5 + 2) == '\0') {
    bVar1 = true;
  }
  else {
    bVar1 = true;
    iVar7 = 2;
    piVar6 = (int *)uVar8;
    do {
      if (*piVar6 != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[1] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[2] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[3] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[4] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[5] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[6] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[7] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[8] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[9] != 0) {
        bVar1 = false;
        break;
      }
      piVar6 = piVar6 + 10;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  bVar1 = !bVar1;
  bVar2 = false;
  if ((*(char *)(iVar5 + 1) == '\0') && (bVar1)) {
    bVar2 = true;
  }
  bVar3 = false;
  if ((*(char *)(iVar5 + 1) != '\0') && (!bVar1)) {
    bVar3 = true;
  }
  if (bVar1) {
    FUN_8022c2b0();
    iVar7 = FUN_8027c884(*(int *)(iVar5 + 0x34));
    if (iVar7 == 0) {
      FUN_8022c2d8();
      goto LAB_802fca74;
    }
    uVar4 = countLeadingZeros((uint)*(byte *)(iVar5 + 3));
    *(undefined1 *)(iVar5 + 3) = 0;
    FUN_8027569c(iVar5 + 0x14,uVar4 >> 5,(short *)(int *)uVar8,0x28,(int)auStack_38);
    iVar7 = FUN_8027c908(*(undefined4 *)(iVar5 + 0x34),auStack_38,0x14);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0x10) = 1;
      *(undefined1 *)(iVar5 + 1) = 0;
      *(undefined1 *)(iVar5 + 2) = 0;
      FUN_80226a70((int *)(iVar5 + 0x40));
      *(undefined1 *)(iVar5 + 6) = 0;
      FUN_80226a70((int *)(iVar5 + 0x70));
      *(undefined1 *)(iVar5 + 7) = 0;
      *(undefined1 *)(iVar5 + 6) = 0;
      *(undefined1 *)(iVar5 + 1) = 0;
      *(undefined1 *)(iVar5 + 2) = 1;
      *(undefined1 *)(iVar5 + 7) = 0;
      FUN_8022c2d8();
      goto LAB_802fca74;
    }
    FUN_8022c2d8();
  }
  if (bVar2) {
    FUN_8022c2b0();
    if (*(char *)(iVar5 + 6) == '\0') {
      FUN_8022697c(iVar5 + 0x40,0,(int)((ulonglong)(DAT_800000f8 >> 2) * 0x1e0 >> 0x20),
                   (DAT_800000f8 >> 2) * 0x1e0,FUN_802fcd68);
      uVar8 = FUN_8023029c();
      *(undefined8 *)(iVar5 + 0xa0) = uVar8;
      *(undefined1 *)(iVar5 + 6) = 1;
    }
    FUN_80226a70((int *)(iVar5 + 0x70));
    *(undefined1 *)(iVar5 + 7) = 0;
    FUN_8022c2d8();
  }
  if (bVar3) {
    FUN_8022c2b0();
    *(undefined1 *)(iVar5 + 7) = 1;
    FUN_80226a70((int *)(iVar5 + 0x70));
    FUN_8022697c(iVar5 + 0x70,extraout_r4,0,DAT_800000f8 >> 2,FUN_802fcdb0);
    FUN_8022c2d8();
  }
  *(bool *)(iVar5 + 1) = bVar1;
LAB_802fca74:
  FUN_80255a50();
  return;
}



// ===== 802fca8c FUN_802fca8c =====

void FUN_802fca8c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_802fce20();
  iVar2 = FUN_802fceb8((int)puVar1,param_1);
  if (param_2 == -1) {
    *(undefined4 *)(iVar2 + 8) = 0;
    goto LAB_802fcb34;
  }
  if (param_2 < -1) {
    if (param_2 == -3) {
      *(undefined4 *)(iVar2 + 8) = 0;
      goto LAB_802fcb34;
    }
    if (-4 < param_2) {
      *(undefined4 *)(iVar2 + 0x10) = 1;
      goto LAB_802fcb34;
    }
  }
  else if (param_2 < 1) {
    *(undefined1 *)(iVar2 + 3) = 1;
    FUN_8000443c(iVar2 + 0x14,0,0x20);
    *(undefined4 *)(iVar2 + 8) = 2;
    *(undefined4 *)(iVar2 + 0x10) = 2;
    goto LAB_802fcb34;
  }
  *(undefined4 *)(iVar2 + 8) = 0;
LAB_802fcb34:
  if ((((param_2 != 0) && (param_2 != -2)) && (*(char *)(iVar2 + 4) != '\0')) &&
     (*(code **)(iVar2 + 0x38) != (code *)0x0)) {
    (**(code **)(iVar2 + 0x38))(param_1,param_2);
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  *(undefined1 *)(iVar2 + 5) = 0;
  return;
}



// ===== 802fcb98 FUN_802fcb98 =====

void FUN_802fcb98(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_802fce20();
  iVar2 = FUN_802fceb8((int)puVar1,param_1);
  if (param_2 == -1) {
    *(undefined4 *)(iVar2 + 8) = 0;
    goto LAB_802fcc24;
  }
  if (param_2 < -1) {
    if (param_2 == -3) {
      *(undefined4 *)(iVar2 + 8) = 0;
      goto LAB_802fcc24;
    }
    if (-4 < param_2) {
      *(undefined4 *)(iVar2 + 0x10) = 2;
      goto LAB_802fcc24;
    }
  }
  else if (param_2 < 1) {
    *(undefined4 *)(iVar2 + 8) = 4;
    goto LAB_802fcc24;
  }
  *(undefined4 *)(iVar2 + 8) = 0;
LAB_802fcc24:
  if (((param_2 != -2) && (*(char *)(iVar2 + 4) != '\0')) &&
     (*(code **)(iVar2 + 0x38) != (code *)0x0)) {
    (**(code **)(iVar2 + 0x38))(param_1,param_2);
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  *(undefined1 *)(iVar2 + 5) = 0;
  return;
}



// ===== 802fcc80 FUN_802fcc80 =====

void FUN_802fcc80(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_802fce20();
  iVar2 = FUN_802fceb8((int)puVar1,param_1);
  if (param_2 == -1) {
    *(undefined4 *)(iVar2 + 8) = 0;
    goto LAB_802fcd0c;
  }
  if (param_2 < -1) {
    if (param_2 == -3) {
      *(undefined4 *)(iVar2 + 8) = 0;
      goto LAB_802fcd0c;
    }
    if (-4 < param_2) {
      *(undefined4 *)(iVar2 + 0x10) = 3;
      goto LAB_802fcd0c;
    }
  }
  else if (param_2 < 1) {
    *(undefined4 *)(iVar2 + 8) = 6;
    goto LAB_802fcd0c;
  }
  *(undefined4 *)(iVar2 + 8) = 0;
LAB_802fcd0c:
  if (((param_2 != -2) && (*(char *)(iVar2 + 4) != '\0')) &&
     (*(code **)(iVar2 + 0x38) != (code *)0x0)) {
    (**(code **)(iVar2 + 0x38))(param_1,param_2);
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  *(undefined1 *)(iVar2 + 5) = 0;
  return;
}



// ===== 802fcd68 FUN_802fcd68 =====

void FUN_802fcd68(int param_1)

{
  FUN_8022c2b0();
  FUN_80226ea0(param_1);
  FUN_8022c2d8();
  return;
}



// ===== 802fcdb0 FUN_802fcdb0 =====

void FUN_802fcdb0(int param_1)

{
  int iVar1;
  
  FUN_8022c2b0();
  iVar1 = FUN_80226ea0(param_1);
  if (*(char *)(iVar1 + 7) != '\0') {
    FUN_80226a70((int *)(iVar1 + 0x40));
    *(undefined1 *)(iVar1 + 6) = 0;
  }
  *(undefined1 *)(iVar1 + 7) = 0;
  FUN_8022c2d8();
  return;
}



// ===== 802fce20 FUN_802fce20 =====

undefined4 * FUN_802fce20(void)

{
  undefined2 *puVar1;
  
  if (DAT_80571da8 == '\0') {
    DAT_805483f0._0_1_ = 0;
    puVar1 = (undefined2 *)&DAT_80548428;
    do {
      FUN_802fc4a8((undefined1 *)puVar1);
      puVar1 = puVar1 + 0x54;
    } while (puVar1 < &DAT_805486c8);
    DAT_8054845c = 0;
    DAT_80548504 = 1;
    DAT_805485ac = 2;
    DAT_80548654 = 3;
    DAT_80571da8 = '\x01';
  }
  return &DAT_805483f0;
}



// ===== 802fceb8 FUN_802fceb8 =====

int FUN_802fceb8(int param_1,int param_2)

{
  return param_1 + param_2 * 0xa8 + 0x38;
}



// ===== 802fcec8 FUN_802fcec8 =====

void FUN_802fcec8(char *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == '\0') {
    FUN_8022671c((undefined4 *)(param_1 + 8));
    uVar1 = FUN_8023029c();
    FUN_802269ec(param_1 + 8,DAT_800000f8 / 500000,(int)((ulonglong)uVar1 >> 0x20),(uint)uVar1,0,
                 ((DAT_800000f8 / 500000) * 0x65b9ab) / 8000,FUN_802fcf64);
    *param_1 = '\x01';
  }
  return;
}



// ===== 802fcf64 FUN_802fcf64 =====

void FUN_802fcf64(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined2 auStack_68 [46];
  
  if (DAT_80571da8 == '\0') {
    DAT_805483f0._0_1_ = 0;
    puVar2 = (undefined2 *)&DAT_80548428;
    do {
      FUN_802fc4a8((undefined1 *)puVar2);
      puVar2 = puVar2 + 0x54;
    } while (puVar2 < &DAT_805486c8);
    DAT_8054845c = 0;
    DAT_80548504 = 1;
    DAT_805485ac = 2;
    DAT_80548654 = 3;
    DAT_80571da8 = '\x01';
  }
  puVar4 = &DAT_805483f0;
  iVar1 = FUN_8024511c();
  if (0x27 < iVar1) {
    puVar3 = &DAT_80548428;
    iVar1 = 0;
    do {
      if (puVar4[0x10] == 4) {
        FUN_80245148(iVar1,auStack_68,0x28);
        FUN_802fc788();
      }
      FUN_802fc6b4((int)puVar3);
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 0xa8;
      puVar4 = puVar4 + 0x2a;
    } while (iVar1 < 4);
    FUN_8024520c(0x28);
  }
  return;
}



// ===== 802fd05c FUN_802fd05c =====

void FUN_802fd05c(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar2 == 0x52534551) {
    uVar1 = (uint)*(ushort *)((int)param_2 + 6);
    if (uVar1 < 0x100) {
      uVar1 = 0;
    }
    else {
      uVar1 = (~uVar1 | 0x100) - (0x100 - uVar1 >> 1) >> 0x1f;
    }
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return;
  }
  iVar2 = param_2[4];
  *param_1 = (int)param_2;
  param_1[1] = iVar2 + (int)param_2;
  return;
}



// ===== 802fd0c8 FUN_802fd0c8 =====

int FUN_802fd0c8(int param_1)

{
  return *(int *)(*(int *)(param_1 + 4) + 8) + *(int *)(param_1 + 4);
}



// ===== 802fd0d8 FUN_802fd0d8 =====

void FUN_802fd0d8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a00();
  iVar1 = *(int *)((ulonglong)uVar8 >> 0x20);
  iVar1 = *(int *)(iVar1 + 0x18) + iVar1;
  if (iVar1 != 0) {
    iVar2 = FUN_802550d4((int)uVar8);
    uVar6 = *(uint *)(iVar1 + 8);
    iVar5 = iVar1;
    for (uVar4 = 0; uVar4 < uVar6; uVar4 = uVar4 + 1) {
      iVar7 = iVar1 + *(int *)(iVar5 + 0xc);
      if ((iVar2 == *(int *)(iVar7 + 0xc)) &&
         (iVar3 = FUN_8025bfcc((int)uVar8,iVar7 + 0x10,iVar2), iVar3 == 0)) {
        *param_3 = *(undefined4 *)(iVar7 + 8);
        break;
      }
      iVar5 = iVar5 + 4;
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 802fd190 FUN_802fd190 =====

void FUN_802fd190(void)

{
  DAT_805486c8 = 0xffff;
  DAT_805486ca = 0xffff;
  DAT_805486cc = 0xffff;
  DAT_805486ce = 0xffff;
  DAT_805486d0 = 0xffff;
  DAT_805486d2 = 0xffff;
  DAT_805486d4 = 0xffff;
  DAT_805486d6 = 0xffff;
  DAT_805486d8 = 0xffff;
  DAT_805486da = 0xffff;
  DAT_805486dc = 0xffff;
  DAT_805486de = 0xffff;
  DAT_805486e0 = 0xffff;
  DAT_805486e2 = 0xffff;
  DAT_805486e4 = 0xffff;
  DAT_805486e6 = 0xffff;
  return;
}



// ===== 802fd1dc FUN_802fd1dc =====

undefined4 * FUN_802fd1dc(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_802f5938(param_1);
  fVar2 = FLOAT_805776b4;
  fVar1 = FLOAT_805776b0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *param_1 = &DAT_8039d430;
  param_1[0x36] = &DAT_8039d454;
  param_1[0x39] = &DAT_8039d468;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0xe9) = 0;
  *(undefined1 *)((int)param_1 + 0xea) = 0;
  *(undefined1 *)((int)param_1 + 0xeb) = 0;
  param_1[0x3c] = fVar1;
  param_1[0x3d] = fVar2;
  param_1[0x3e] = 0;
  param_1[0x3f] = fVar2;
  param_1[0x3b] = fVar1;
  param_1[0x5f] = 0;
  param_1[0x40] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *(undefined2 *)(param_1 + 0x42) = 0x78;
  *(undefined1 *)((int)param_1 + 0x106) = 0x30;
  *(undefined1 *)(param_1 + 0x41) = 0x7f;
  *(undefined1 *)((int)param_1 + 0x105) = 0x40;
  param_1[0x43] = 0;
  *(undefined2 *)(param_1 + 0x57) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x15e) = 0xffff;
  *(undefined2 *)(param_1 + 0x58) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x162) = 0xffff;
  *(undefined2 *)(param_1 + 0x59) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x166) = 0xffff;
  *(undefined2 *)(param_1 + 0x5a) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x16a) = 0xffff;
  *(undefined2 *)(param_1 + 0x5b) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x16e) = 0xffff;
  *(undefined2 *)(param_1 + 0x5c) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x172) = 0xffff;
  *(undefined2 *)(param_1 + 0x5d) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x176) = 0xffff;
  *(undefined2 *)(param_1 + 0x5e) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x17a) = 0xffff;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  return param_1;
}



// ===== 802fd324 FUN_802fd324 =====

void FUN_802fd324(void)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar7 >> 0x20);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&DAT_8039d430;
    piVar1[0x36] = (int)&DAT_8039d454;
    piVar1[0x39] = (int)&DAT_8039d468;
    puVar2 = FUN_80306860();
    FUN_8022d56c((int *)(puVar2 + 0x354));
    puVar2 = FUN_80306860();
    FUN_8022d56c((int *)(puVar2 + 0x354));
    if (*(char *)((int)piVar1 + 0xe9) != '\0') {
      piVar5 = piVar1;
      if (piVar1 != (int *)0x0) {
        piVar5 = piVar1 + 0x37;
      }
      puVar2 = FUN_80306860();
      FUN_80306c94((int)puVar2,piVar5);
      *(undefined1 *)((int)piVar1 + 0xe9) = 0;
    }
    if (*(char *)(piVar1 + 0x3a) != '\0') {
      piVar5 = piVar1;
      if (piVar1 != (int *)0x0) {
        piVar5 = piVar1 + 0x34;
      }
      piVar3 = FUN_802f85a0();
      thunk_FUN_802debd0(piVar3,piVar5);
      *(undefined1 *)(piVar1 + 0x3a) = 0;
    }
    iVar6 = 0;
    piVar5 = piVar1;
    do {
      puVar2 = FUN_80306860();
      FUN_8022d56c((int *)(puVar2 + 0x354));
      if (iVar6 < 0x10) {
        iVar4 = piVar5[0x47];
      }
      else {
        iVar4 = 0;
      }
      if (iVar4 == 0) {
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
      }
      else {
        FUN_802ff138(iVar4);
        (**(code **)(*(int *)piVar1[0x44] + 0x10))((int *)piVar1[0x44],piVar5[0x47]);
        piVar5[0x47] = 0;
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < 0x10);
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    if (0 < (int)uVar7) {
      FUN_80040cd4();
    }
  }
  FUN_80255a58();
  return;
}



// ===== 802fd4a0 FUN_802fd4a0 =====

void FUN_802fd4a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  
  FUN_802f5c2c(param_1);
  fVar2 = FLOAT_805776b4;
  fVar1 = FLOAT_805776b0;
  *(undefined1 *)(param_1 + 0xe9) = 0;
  *(undefined1 *)(param_1 + 0xea) = 0;
  *(float *)(param_1 + 0xf0) = fVar1;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(float *)(param_1 + 0xfc) = fVar2;
  *(float *)(param_1 + 0xec) = fVar1;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x100) = param_2;
  *(undefined2 *)(param_1 + 0x108) = 0x78;
  *(undefined1 *)(param_1 + 0x106) = 0x30;
  *(undefined1 *)(param_1 + 0x104) = 0x7f;
  *(undefined1 *)(param_1 + 0x105) = 0x40;
  *(undefined4 *)(param_1 + 0x10c) = param_3;
  *(float *)(param_1 + 0xf4) = fVar2;
  *(undefined2 *)(param_1 + 0x15c) = 0xffff;
  *(undefined2 *)(param_1 + 0x15e) = 0xffff;
  *(undefined2 *)(param_1 + 0x160) = 0xffff;
  *(undefined2 *)(param_1 + 0x162) = 0xffff;
  *(undefined2 *)(param_1 + 0x164) = 0xffff;
  *(undefined2 *)(param_1 + 0x166) = 0xffff;
  *(undefined2 *)(param_1 + 0x168) = 0xffff;
  *(undefined2 *)(param_1 + 0x16a) = 0xffff;
  *(undefined2 *)(param_1 + 0x16c) = 0xffff;
  *(undefined2 *)(param_1 + 0x16e) = 0xffff;
  *(undefined2 *)(param_1 + 0x170) = 0xffff;
  *(undefined2 *)(param_1 + 0x172) = 0xffff;
  *(undefined2 *)(param_1 + 0x174) = 0xffff;
  *(undefined2 *)(param_1 + 0x176) = 0xffff;
  *(undefined2 *)(param_1 + 0x178) = 0xffff;
  *(undefined2 *)(param_1 + 0x17a) = 0xffff;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  return;
}



// ===== 802fd5c0 FUN_802fd5c0 =====

void FUN_802fd5c0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  
  uVar9 = FUN_80255a00();
  piVar1 = (int *)((ulonglong)uVar9 >> 0x20);
  piVar6 = (int *)uVar9;
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (*(char *)((int)piVar1 + 0xe9) != '\0') {
    piVar7 = piVar1;
    if (piVar1 != (int *)0x0) {
      piVar7 = piVar1 + 0x37;
    }
    puVar2 = FUN_80306860();
    FUN_80306c94((int)puVar2,piVar7);
    *(undefined1 *)((int)piVar1 + 0xe9) = 0;
  }
  if (*(char *)(piVar1 + 0x3a) != '\0') {
    piVar7 = piVar1;
    if (piVar1 != (int *)0x0) {
      piVar7 = piVar1 + 0x34;
    }
    piVar3 = FUN_802f85a0();
    thunk_FUN_802debd0(piVar3,piVar7);
    *(undefined1 *)(piVar1 + 0x3a) = 0;
  }
  iVar8 = 0;
  piVar7 = piVar1;
  do {
    puVar2 = FUN_80306860();
    FUN_8022d56c((int *)(puVar2 + 0x354));
    if (iVar8 < 0x10) {
      iVar4 = piVar7[0x47];
    }
    else {
      iVar4 = 0;
    }
    if (iVar4 == 0) {
      puVar2 = FUN_80306860();
      FUN_8022d648((int *)(puVar2 + 0x354));
    }
    else {
      FUN_802ff138(iVar4);
      (**(code **)(*(int *)piVar1[0x44] + 0x10))((int *)piVar1[0x44],piVar7[0x47]);
      piVar7[0x47] = 0;
      puVar2 = FUN_80306860();
      FUN_8022d648((int *)(puVar2 + 0x354));
    }
    iVar8 = iVar8 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar8 < 0x10);
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  FUN_802fd4a0((int)piVar1,param_4,param_5);
  uVar10 = FUN_8022c2b0();
  iVar8 = 0;
  uVar5 = param_3;
  while( true ) {
    if (uVar5 == 0) break;
    if ((uVar5 & 1) != 0) {
      iVar8 = iVar8 + 1;
    }
    uVar5 = uVar5 >> 1;
  }
  iVar4 = (**(code **)(*piVar6 + 0x14))(piVar6,(int)uVar10);
  if (iVar4 < iVar8) {
    FUN_8022c2d8();
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  else {
    iVar8 = 0;
    piVar7 = piVar1;
    while( true ) {
      if (param_3 == 0) break;
      if ((param_3 & 1) != 0) {
        iVar4 = (**(code **)(*piVar6 + 0xc))(piVar6,piVar1);
        puVar2 = FUN_80306860();
        FUN_8022d56c((int *)(puVar2 + 0x354));
        if (iVar8 < 0x10) {
          piVar7[0x47] = iVar4;
          FUN_802fedc4(iVar4,(char)iVar8);
          puVar2 = FUN_80306860();
          FUN_8022d648((int *)(puVar2 + 0x354));
        }
        else {
          puVar2 = FUN_80306860();
          FUN_8022d648((int *)(puVar2 + 0x354));
        }
      }
      param_3 = param_3 >> 1;
      piVar7 = piVar7 + 1;
      iVar8 = iVar8 + 1;
    }
    FUN_8022c2d8();
    piVar7 = piVar1;
    if (piVar1 != (int *)0x0) {
      piVar7 = piVar1 + 0x34;
    }
    piVar3 = FUN_802f85a0();
    FUN_802f8684(piVar3,piVar7);
    piVar1[0x44] = (int)piVar6;
    *(undefined1 *)(piVar1 + 0x3a) = 1;
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  FUN_80255a4c();
  return;
}



// ===== 802fd854 FUN_802fd854 =====

void FUN_802fd854(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  iVar2 = *(int *)(param_1 + 0x11c);
  if (param_2 != 0) {
    FUN_802ff10c(iVar2,param_2,param_3);
    FUN_802ff11c(iVar2);
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 802fd8d0 FUN_802fd8d0 =====

undefined4 FUN_802fd8d0(int *param_1)

{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    piVar2 = param_1 + 0x37;
  }
  puVar1 = FUN_80306860();
  FUN_80306c2c((int)puVar1,piVar2);
  *(undefined1 *)((int)param_1 + 0xe9) = 1;
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return 1;
}



// ===== 802fd940 FUN_802fd940 =====

void FUN_802fd940(int *param_1)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)((int)param_1 + 0xe9) != '\0') {
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      piVar4 = param_1 + 0x37;
    }
    puVar1 = FUN_80306860();
    FUN_80306c94((int)puVar1,piVar4);
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
  }
  if (*(char *)(param_1 + 0x3a) != '\0') {
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      piVar4 = param_1 + 0x34;
    }
    piVar2 = FUN_802f85a0();
    thunk_FUN_802debd0(piVar2,piVar4);
    *(undefined1 *)(param_1 + 0x3a) = 0;
  }
  iVar5 = 0;
  piVar4 = param_1;
  do {
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    if (iVar5 < 0x10) {
      iVar3 = piVar4[0x47];
    }
    else {
      iVar3 = 0;
    }
    if (iVar3 == 0) {
      puVar1 = FUN_80306860();
      FUN_8022d648((int *)(puVar1 + 0x354));
    }
    else {
      FUN_802ff138(iVar3);
      (**(code **)(*(int *)param_1[0x44] + 0x10))((int *)param_1[0x44],piVar4[0x47]);
      piVar4[0x47] = 0;
      puVar1 = FUN_80306860();
      FUN_8022d648((int *)(puVar1 + 0x354));
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < 0x10);
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 802fda90 FUN_802fda90 =====

void FUN_802fda90(int param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  *(char *)(param_1 + 0xea) = (char)param_2;
  iVar3 = 0;
  do {
    if (iVar3 < 0x10) {
      iVar2 = *(int *)(param_1 + 0x11c);
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 != 0) {
      FUN_802ff4dc(iVar2,param_2);
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 4;
  } while (iVar3 < 0x10);
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 802fdb20 FUN_802fdb20 =====

void FUN_802fdb20(int param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)(param_1 + 0xe8) == '\0') {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  else {
    if (param_2 == 1) {
      *(float *)(param_1 + 0xfc) =
           *(float *)(param_1 + 0xfc) +
           (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_805776b8);
    }
    else if ((param_2 < 1) && (-1 < param_2)) {
      *(uint *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + param_3;
    }
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  return;
}



// ===== 802fdbe4 FUN_802fdbe4 =====

void FUN_802fdbe4(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x105) = param_2;
  return;
}



// ===== 802fdbec FUN_802fdbec =====

void FUN_802fdbec(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xeb) = param_2;
  return;
}



// ===== 802fdbf4 FUN_802fdbf4 =====

void FUN_802fdbf4(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x114) = param_2;
  *(undefined4 *)(param_1 + 0x118) = param_3;
  return;
}



// ===== 802fdc00 FUN_802fdc00 =====

void FUN_802fdc00(int param_1,undefined4 param_2,int param_3)

{
  int local_28;
  undefined2 *local_24;
  int local_20;
  undefined1 local_1c;
  
  if (*(int *)(param_1 + 0x114) != 0) {
    local_28 = param_1 + 0x15c;
    local_24 = &DAT_805486c8;
    local_20 = FUN_802ffe00(param_3,0);
    local_1c = *(undefined1 *)(param_3 + 0x58);
    (**(code **)(param_1 + 0x114))(param_2,&local_28,*(undefined4 *)(param_1 + 0x118));
    *(undefined1 *)(param_3 + 0x58) = local_1c;
  }
  return;
}



// ===== 802fdc98 FUN_802fdc98 =====

void FUN_802fdc98(int *param_1,uint param_2,uint param_3)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)(param_1 + 0x3a) != '\0') {
    iVar5 = 0;
    iVar6 = 0x10;
    piVar4 = param_1;
    do {
      if (iVar5 < 0x10) {
        iVar2 = piVar4[0x47];
      }
      else {
        iVar2 = 0;
      }
      if (((iVar2 != 0) && (param_2 <= *(uint *)(iVar2 + 0x50))) &&
         (*(uint *)(iVar2 + 0x50) <= param_3)) {
        puVar1 = FUN_80306860();
        FUN_8022d56c((int *)(puVar1 + 0x354));
        puVar1 = FUN_80306860();
        FUN_8022d56c((int *)(puVar1 + 0x354));
        if (*(char *)((int)param_1 + 0xe9) != '\0') {
          piVar4 = param_1;
          if (param_1 != (int *)0x0) {
            piVar4 = param_1 + 0x37;
          }
          puVar1 = FUN_80306860();
          FUN_80306c94((int)puVar1,piVar4);
          *(undefined1 *)((int)param_1 + 0xe9) = 0;
        }
        if (*(char *)(param_1 + 0x3a) != '\0') {
          piVar4 = param_1;
          if (param_1 != (int *)0x0) {
            piVar4 = param_1 + 0x34;
          }
          piVar3 = FUN_802f85a0();
          thunk_FUN_802debd0(piVar3,piVar4);
          *(undefined1 *)(param_1 + 0x3a) = 0;
        }
        iVar5 = 0;
        piVar4 = param_1;
        do {
          puVar1 = FUN_80306860();
          FUN_8022d56c((int *)(puVar1 + 0x354));
          if (iVar5 < 0x10) {
            iVar6 = piVar4[0x47];
          }
          else {
            iVar6 = 0;
          }
          if (iVar6 == 0) {
            puVar1 = FUN_80306860();
            FUN_8022d648((int *)(puVar1 + 0x354));
          }
          else {
            FUN_802ff138(iVar6);
            (**(code **)(*(int *)param_1[0x44] + 0x10))((int *)param_1[0x44],piVar4[0x47]);
            piVar4[0x47] = 0;
            puVar1 = FUN_80306860();
            FUN_8022d648((int *)(puVar1 + 0x354));
          }
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar5 < 0x10);
        puVar1 = FUN_80306860();
        FUN_8022d648((int *)(puVar1 + 0x354));
        puVar1 = FUN_80306860();
        FUN_8022d648((int *)(puVar1 + 0x354));
        break;
      }
      piVar4 = piVar4 + 1;
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 802fde64 FUN_802fde64 =====

undefined4 FUN_802fde64(int param_1,int param_2)

{
  if (param_2 < 0x10) {
    return *(undefined4 *)(param_1 + param_2 * 4 + 0x11c);
  }
  return 0;
}



// ===== 802fde84 FUN_802fde84 =====

void FUN_802fde84(void)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  puVar3 = FUN_80306860();
  FUN_8022d56c((int *)(puVar3 + 0x354));
  bVar1 = false;
  iVar6 = 0;
  iVar7 = iVar2;
  do {
    if (iVar6 < 0x10) {
      piVar8 = *(int **)(iVar7 + 0x11c);
    }
    else {
      piVar8 = (int *)0x0;
    }
    if (piVar8 != (int *)0x0) {
      FUN_802ff208((int)piVar8);
      iVar4 = FUN_802ff2d8(piVar8,(int)uVar9);
      if (iVar4 < 0) {
        puVar3 = FUN_80306860();
        FUN_8022d56c((int *)(puVar3 + 0x354));
        if (iVar6 < 0x10) {
          iVar4 = *(int *)(iVar7 + 0x11c);
        }
        else {
          iVar4 = 0;
        }
        if (iVar4 == 0) {
          puVar3 = FUN_80306860();
          FUN_8022d648((int *)(puVar3 + 0x354));
        }
        else {
          FUN_802ff138(iVar4);
          piVar5 = *(int **)(iVar2 + 0x110);
          (**(code **)(*piVar5 + 0x10))(piVar5,*(undefined4 *)(iVar7 + 0x11c));
          *(undefined4 *)(iVar7 + 0x11c) = 0;
          puVar3 = FUN_80306860();
          FUN_8022d648((int *)(puVar3 + 0x354));
        }
      }
      if (*(char *)((int)piVar8 + 5) != '\0') {
        bVar1 = true;
      }
    }
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + 4;
  } while (iVar6 < 0x10);
  if (bVar1) {
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
  }
  else {
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
  }
  FUN_80255a50();
  return;
}



// ===== 802fdfbc FUN_802fdfbc =====

undefined2 * FUN_802fdfbc(int param_1,int param_2)

{
  if (param_2 < 0x10) {
    return (undefined2 *)(param_1 + param_2 * 2 + 0x15c);
  }
  if (param_2 < 0x20) {
    return &DAT_805486c8 + param_2 + -0x10;
  }
  return (undefined2 *)0x0;
}



// ===== 802fdff8 FUN_802fdff8 =====

void FUN_802fdff8(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)(param_1 + 0x3a) == '\0') {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  else if (*(char *)((int)param_1 + 0xe9) == '\0') {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  else {
    if ((param_1[0x3e] != 0) || (FLOAT_805776b4 < (float)param_1[0x3f])) {
      FUN_802fe368(param_1);
    }
    else if (*(char *)((int)param_1 + 0xea) == '\0') {
      FUN_802fe104(param_1,3);
    }
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    iVar3 = 0;
    do {
      if (iVar3 < 0x10) {
        iVar2 = param_1[0x47];
      }
      else {
        iVar2 = 0;
      }
      if (iVar2 != 0) {
        FUN_802ff570();
      }
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 1;
    } while (iVar3 < 0x10);
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  return;
}



// ===== 802fe104 FUN_802fe104 =====

/* WARNING: Removing unreachable block (ram,0x802fe340) */
/* WARNING: Removing unreachable block (ram,0x802fe338) */
/* WARNING: Removing unreachable block (ram,0x802fe330) */
/* WARNING: Removing unreachable block (ram,0x802fe328) */
/* WARNING: Removing unreachable block (ram,0x802fe320) */
/* WARNING: Removing unreachable block (ram,0x802fe134) */
/* WARNING: Removing unreachable block (ram,0x802fe12c) */
/* WARNING: Removing unreachable block (ram,0x802fe124) */
/* WARNING: Removing unreachable block (ram,0x802fe11c) */
/* WARNING: Removing unreachable block (ram,0x802fe114) */

void FUN_802fe104(int *param_1,uint param_2)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar10 = (double)FLOAT_805776c0;
  dVar11 = (double)FLOAT_805776b4;
  dVar6 = (double)(float)((double)((float)param_1[0x3c] *
                                  (float)((double)CONCAT44(0x43300000,
                                                           (uint)*(byte *)((int)param_1 + 0x106) *
                                                           (uint)*(ushort *)(param_1 + 0x42) ^
                                                           0x80000000) - DOUBLE_805776b8)) / dVar10)
  ;
  if (dVar11 != dVar6) {
    dVar12 = (double)FLOAT_805776b0;
    dVar8 = (double)(float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805776b8);
    dVar7 = (double)(float)param_1[0x3d] / dVar6;
    dVar9 = DOUBLE_805776b8;
    while (dVar7 = (double)(float)dVar7, dVar7 < dVar8) {
      dVar8 = (double)(float)(dVar8 - dVar7);
      iVar1 = FUN_802fde84();
      if (iVar1 != 0) {
        puVar2 = FUN_80306860();
        FUN_8022d56c((int *)(puVar2 + 0x354));
        if (*(char *)((int)param_1 + 0xe9) != '\0') {
          piVar5 = param_1;
          if (param_1 != (int *)0x0) {
            piVar5 = param_1 + 0x37;
          }
          puVar2 = FUN_80306860();
          FUN_80306c94((int)puVar2,piVar5);
          *(undefined1 *)((int)param_1 + 0xe9) = 0;
        }
        if (*(char *)(param_1 + 0x3a) != '\0') {
          piVar5 = param_1;
          if (param_1 != (int *)0x0) {
            piVar5 = param_1 + 0x34;
          }
          piVar3 = FUN_802f85a0();
          thunk_FUN_802debd0(piVar3,piVar5);
          *(undefined1 *)(param_1 + 0x3a) = 0;
        }
        iVar1 = 0;
        piVar5 = param_1;
        do {
          puVar2 = FUN_80306860();
          FUN_8022d56c((int *)(puVar2 + 0x354));
          if (iVar1 < 0x10) {
            iVar4 = piVar5[0x47];
          }
          else {
            iVar4 = 0;
          }
          if (iVar4 == 0) {
            puVar2 = FUN_80306860();
            FUN_8022d648((int *)(puVar2 + 0x354));
          }
          else {
            FUN_802ff138(iVar4);
            (**(code **)(*(int *)param_1[0x44] + 0x10))((int *)param_1[0x44],piVar5[0x47]);
            piVar5[0x47] = 0;
            puVar2 = FUN_80306860();
            FUN_8022d648((int *)(puVar2 + 0x354));
          }
          iVar1 = iVar1 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar1 < 0x10);
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        return;
      }
      param_1[0x5f] = param_1[0x5f] + 1;
      dVar6 = (double)(float)((double)((float)param_1[0x3c] *
                                      (float)((double)CONCAT44(0x43300000,
                                                               (uint)*(byte *)((int)param_1 + 0x106)
                                                               * (uint)*(ushort *)(param_1 + 0x42) ^
                                                               0x80000000) - dVar9)) / dVar10);
      if (dVar11 == dVar6) {
        return;
      }
      dVar7 = dVar12 / dVar6;
    }
    param_1[0x3d] = (int)(float)((double)(float)(dVar7 - dVar8) * dVar6);
  }
  return;
}



// ===== 802fe368 FUN_802fe368 =====

/* WARNING: Removing unreachable block (ram,0x802fe5e0) */
/* WARNING: Removing unreachable block (ram,0x802fe5d8) */
/* WARNING: Removing unreachable block (ram,0x802fe5d0) */
/* WARNING: Removing unreachable block (ram,0x802fe388) */
/* WARNING: Removing unreachable block (ram,0x802fe380) */
/* WARNING: Removing unreachable block (ram,0x802fe378) */

void FUN_802fe368(int *param_1)

{
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  iVar4 = 0;
  piVar3 = param_1;
  do {
    if (iVar4 < 0x10) {
      iVar5 = piVar3[0x47];
    }
    else {
      iVar5 = 0;
    }
    if (iVar5 != 0) {
      FUN_802ff44c(iVar5,0x7f);
      FUN_802ffb34(iVar5);
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 0x10);
  iVar4 = 0;
  dVar7 = (double)FLOAT_805776c0;
  dVar8 = (double)FLOAT_805776b0;
  dVar6 = DOUBLE_805776b8;
  while( true ) {
    if ((param_1[0x3e] == 0) &&
       ((double)((float)param_1[0x3f] *
                (float)((double)((float)param_1[0x3c] *
                                (float)((double)CONCAT44(0x43300000,
                                                         (uint)*(byte *)((int)param_1 + 0x106) *
                                                         (uint)*(ushort *)(param_1 + 0x42) ^
                                                         0x80000000) - dVar6)) / dVar7)) < dVar8)) {
      param_1[0x3f] = (int)FLOAT_805776b4;
      return;
    }
    if (0x2ff < iVar4) {
      return;
    }
    if (param_1[0x3e] == 0) {
      param_1[0x3f] =
           (int)((float)param_1[0x3f] -
                (float)(dVar8 / (double)(float)((double)((float)param_1[0x3c] *
                                                        (float)((double)CONCAT44(0x43300000,
                                                                                 (uint)*(byte *)((
                                                  int)param_1 + 0x106) *
                                                  (uint)*(ushort *)(param_1 + 0x42) ^ 0x80000000) -
                                                  dVar6)) / dVar7)));
    }
    else {
      param_1[0x3e] = param_1[0x3e] + -1;
    }
    iVar5 = FUN_802fde84();
    if (iVar5 != 0) break;
    iVar4 = iVar4 + 1;
    param_1[0x5f] = param_1[0x5f] + 1;
  }
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)((int)param_1 + 0xe9) != '\0') {
    piVar3 = param_1;
    if (param_1 != (int *)0x0) {
      piVar3 = param_1 + 0x37;
    }
    puVar1 = FUN_80306860();
    FUN_80306c94((int)puVar1,piVar3);
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
  }
  if (*(char *)(param_1 + 0x3a) != '\0') {
    piVar3 = param_1;
    if (param_1 != (int *)0x0) {
      piVar3 = param_1 + 0x34;
    }
    piVar2 = FUN_802f85a0();
    thunk_FUN_802debd0(piVar2,piVar3);
    *(undefined1 *)(param_1 + 0x3a) = 0;
  }
  iVar4 = 0;
  piVar3 = param_1;
  do {
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    if (iVar4 < 0x10) {
      iVar5 = piVar3[0x47];
    }
    else {
      iVar5 = 0;
    }
    if (iVar5 == 0) {
      puVar1 = FUN_80306860();
      FUN_8022d648((int *)(puVar1 + 0x354));
    }
    else {
      FUN_802ff138(iVar5);
      (**(code **)(*(int *)param_1[0x44] + 0x10))((int *)param_1[0x44],piVar3[0x47]);
      piVar3[0x47] = 0;
      puVar1 = FUN_80306860();
      FUN_8022d648((int *)(puVar1 + 0x354));
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 0x10);
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 802fe608 FUN_802fe608 =====

void FUN_802fe608(int param_1,undefined4 param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x802fe62c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x10c) + 0xc))
            (*(int **)(param_1 + 0x10c),param_1,param_2,param_3);
  return;
}



// ===== 802fe644 FUN_802fe644 =====

undefined4 *
FUN_802fe644(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  FUN_802f5da8(param_1,param_3,param_4);
  *param_1 = &DAT_8039d498;
  FUN_802fd1dc(param_1 + 0x40);
  *(undefined1 *)(param_1 + 0xa5) = 0;
  *(undefined1 *)((int)param_1 + 0x295) = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = param_2;
  param_1[0xa4] = 0;
  param_1[0xa6] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  *(undefined1 *)(param_1 + 0x12a) = 0;
  param_1[0x127] = &DAT_8039d4d0;
  param_1[299] = 0;
  param_1[300] = 0;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  return param_1;
}



// ===== 802fe6e0 FUN_802fe6e0 =====

int FUN_802fe6e0(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8030ab94(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 802fe738 FUN_802fe738 =====

void FUN_802fe738(int param_1)

{
  FUN_802f5e7c(param_1);
  *(undefined4 *)(param_1 + 0x290) = 0;
  return;
}



// ===== 802fe76c FUN_802fe76c =====

void FUN_802fe76c(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  
  (**(code **)(*param_1 + 0x20))();
  bVar1 = FUN_802f7104((int)param_1);
  FUN_802fd5c0(param_1 + 0x40,param_2,param_3,(uint)bVar1,param_4);
  return;
}



// ===== 802fe7e8 FUN_802fe7e8 =====

void FUN_802fe7e8(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  FUN_802fd854(param_1 + 0x100,param_2,param_3);
  if (0 < (int)param_5) {
    FUN_802fdb20(param_1 + 0x100,param_4,param_5);
  }
  *(undefined1 *)(param_1 + 0x295) = 1;
  return;
}



// ===== 802fe850 FUN_802fe850 =====

void FUN_802fe850(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  
  piVar5 = (int *)param_1[1];
  param_1[0xa6] = (int)param_2;
  param_1[0xa2] = param_3;
  param_1[0xa3] = param_4;
  param_1[0xa4] = param_5;
  *(undefined1 *)(param_1 + 0xa5) = 1;
  if (piVar5 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x40))(param_2);
    iVar3 = (**(code **)(*piVar5 + 0xc))(piVar5,iVar2);
    if (iVar3 == 0) {
      bVar1 = false;
    }
    else {
      param_1[300] = iVar3;
      param_1[299] = param_1[0xa6];
      param_1[0x12d] = iVar2;
      param_1[0x12e] = (int)FUN_802fe944;
      param_1[0x12f] = (int)param_1;
      puVar4 = FUN_8030abd4();
      FUN_8030ad4c((int)puVar4,(int)(param_1 + 0x127),1);
      bVar1 = true;
    }
  }
  if (!bVar1) {
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  return;
}



// ===== 802fe944 FUN_802fe944 =====

void FUN_802fe944(int param_1,int param_2,int *param_3)

{
  *(undefined1 *)(param_3 + 0xa5) = 0;
  if (param_1 == 0) {
    FUN_802f5fd8(param_3,0);
  }
  else {
    FUN_802fd854((int)(param_3 + 0x40),param_2,param_3[0xa2]);
    if (0 < param_3[0xa4]) {
      FUN_802fdb20((int)(param_3 + 0x40),param_3[0xa3],param_3[0xa4]);
    }
    *(undefined1 *)((int)param_3 + 0x295) = 1;
  }
  return;
}



// ===== 802fe9b8 FUN_802fe9b8 =====

void FUN_802fe9b8(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0xa5) != '\0') {
    FUN_8030abd4();
    FUN_8030b0ac();
  }
  if ((int *)param_1[0xa6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa6] + 0x10))();
    param_1[0xa6] = 0;
  }
  FUN_802f6f30(param_1);
  puVar1 = (undefined4 *)param_1[0xa1];
  piVar2 = puVar1 + 4;
  FUN_8022d56c(piVar2);
  if (puVar1[1] == 0) {
    FUN_8022d648(piVar2);
  }
  else {
    FUN_802debd0(puVar1 + 1,param_1 + 0x38);
    (**(code **)(*param_1 + 0xc))(param_1,0xffffffff);
    FUN_802fad08(puVar1,param_1);
    FUN_8022d648(piVar2);
  }
  return;
}



// ===== 802fea94 FUN_802fea94 =====

int FUN_802fea94(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 0x49c != 0) {
      FUN_8030ab94(param_1 + 0x49c,0);
    }
    FUN_802fd324();
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 802feb00 FUN_802feb00 =====

void FUN_802feb00(int param_1,undefined1 param_2)

{
  FUN_802fdbe4(param_1 + 0x100,param_2);
  return;
}



// ===== 802feb08 FUN_802feb08 =====

void FUN_802feb08(int param_1,undefined1 param_2)

{
  FUN_802fdbec(param_1 + 0x100,param_2);
  return;
}



// ===== 802feb10 FUN_802feb10 =====

void FUN_802feb10(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_802fdbf4(param_1 + 0x100,param_2,param_3);
  return;
}



// ===== 802feb18 FUN_802feb18 =====

void FUN_802feb18(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_18 [2];
  
  uVar1 = (uint)*(byte *)(param_1 + 0x8c) + *(int *)(param_1 + 0x48);
  if ((int)uVar1 < 0x80) {
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  }
  else {
    uVar1 = 0x7f;
  }
  iVar3 = *(int *)(param_1 + 0x284);
  FUN_8022d56c((int *)(iVar3 + 0x10));
  FUN_802debd0((int *)(iVar3 + 4),(int *)(param_1 + 0xe0));
  for (local_18[0] = *(undefined4 **)(iVar3 + 8); local_18[0] != (undefined4 *)(iVar3 + 8);
      local_18[0] = (undefined4 *)*local_18[0]) {
    uVar2 = (uint)*(byte *)(local_18[0] + -0x15) + local_18[0][-0x26];
    if ((int)uVar2 < 0x80) {
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    }
    else {
      uVar2 = 0x7f;
    }
    if ((int)uVar1 < (int)uVar2) break;
  }
  FUN_802deba4((int *)(iVar3 + 4),(int *)local_18,(int *)(param_1 + 0xe0));
  FUN_8022d648((int *)(iVar3 + 0x10));
  return;
}



// ===== 802fec18 FUN_802fec18 =====

void FUN_802fec18(int param_1)

{
  int iVar1;
  int aiStack_18 [5];
  
  (**(code **)(**(int **)(param_1 + 0x10) + 0x44))(*(int **)(param_1 + 0x10),0,0);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
                    (*(int **)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                     *(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (iVar1 == -3) {
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      (**(code **)(param_1 + 0x1c))(0,0,*(undefined4 *)(param_1 + 0x20));
    }
  }
  else if (iVar1 == *(int *)(param_1 + 0x18)) {
    FUN_802fd05c(aiStack_18,*(int **)(param_1 + 0x14));
    iVar1 = FUN_802fd0c8((int)aiStack_18);
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      (**(code **)(param_1 + 0x1c))(1,iVar1,*(undefined4 *)(param_1 + 0x20));
    }
  }
  else if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(0,0,*(undefined4 *)(param_1 + 0x20));
  }
  return;
}



// ===== 802fedc4 FUN_802fedc4 =====

void FUN_802fedc4(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// ===== 802fedcc FUN_802fedcc =====

undefined4 * FUN_802fedcc(undefined4 *param_1)

{
  *(undefined1 *)((int)param_1 + 5) = 0;
  *param_1 = &DAT_8039d4e8;
  FUN_802fad50(param_1 + 0x23);
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  *(undefined2 *)((int)param_1 + 0xa6) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0xaa) = 0;
  *(undefined1 *)((int)param_1 + 0xab) = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  *(undefined2 *)((int)param_1 + 0xae) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)((int)param_1 + 0xb1) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  FUN_802fef60((int)param_1);
  return param_1;
}



// ===== 802fee5c FUN_802fee5c =====

undefined4 * FUN_802fee5c(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8039d4e8;
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    FUN_802ff570();
    for (piVar2 = (int *)param_1[0x3c]; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x3c]) {
      if (*(char *)((int)piVar2 + 0x36) != '\0') {
        FUN_802f8000(piVar2);
      }
    }
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    for (iVar3 = param_1[0x3c]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xf0)) {
      FUN_802f8588(iVar3);
    }
    param_1[0x3c] = 0;
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    *(undefined1 *)((int)param_1 + 5) = 0;
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 802fef60 FUN_802fef60 =====

void FUN_802fef60(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_805776cc;
  fVar1 = FLOAT_805776c8;
  *(float *)(param_1 + 0x10) = FLOAT_805776cc;
  *(float *)(param_1 + 8) = fVar1;
  *(float *)(param_1 + 0xc) = fVar1;
  *(float *)(param_1 + 0x14) = fVar2;
  *(float *)(param_1 + 0x18) = fVar1;
  *(float *)(param_1 + 0x1c) = fVar2;
  *(float *)(param_1 + 0x20) = fVar2;
  *(float *)(param_1 + 0x24) = fVar2;
  *(float *)(param_1 + 0x28) = fVar2;
  *(float *)(param_1 + 0x2c) = fVar2;
  *(float *)(param_1 + 0x30) = fVar2;
  *(float *)(param_1 + 0x40) = fVar2;
  *(float *)(param_1 + 0x34) = fVar2;
  *(float *)(param_1 + 0x44) = fVar2;
  *(float *)(param_1 + 0x38) = fVar2;
  *(float *)(param_1 + 0x48) = fVar2;
  *(float *)(param_1 + 0x3c) = fVar2;
  *(float *)(param_1 + 0x4c) = fVar2;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x58) = 1;
  *(undefined1 *)(param_1 + 0x59) = 1;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_802fad50((undefined4 *)(param_1 + 0x8c));
  fVar1 = FLOAT_805776cc;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  *(float *)(param_1 + 0xa0) = fVar1;
  *(undefined1 *)(param_1 + 0xa4) = 0x7f;
  *(undefined1 *)(param_1 + 0xa5) = 0x7f;
  *(undefined2 *)(param_1 + 0xa6) = 0;
  *(undefined2 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xaa) = 0;
  *(undefined1 *)(param_1 + 0xab) = 0;
  *(undefined2 *)(param_1 + 0xac) = 0;
  *(undefined2 *)(param_1 + 0xae) = 0;
  *(undefined1 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)(param_1 + 0xb1) = 0;
  *(undefined2 *)(param_1 + 0xb2) = 0;
  *(undefined2 *)(param_1 + 0xb4) = 0;
  *(undefined1 *)(param_1 + 0xb6) = 0x7f;
  *(undefined1 *)(param_1 + 0xb7) = 0x7f;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 0xb9) = 2;
  *(undefined1 *)(param_1 + 0xba) = 0;
  *(undefined1 *)(param_1 + 0xbb) = 0;
  *(undefined1 *)(param_1 + 0xbc) = 0x40;
  *(undefined1 *)(param_1 + 0xbd) = 0x3c;
  *(undefined1 *)(param_1 + 0xbe) = 0;
  *(undefined1 *)(param_1 + 0xbf) = 0xff;
  *(undefined1 *)(param_1 + 0xc0) = 0xff;
  *(undefined1 *)(param_1 + 0xc1) = 0xff;
  *(undefined1 *)(param_1 + 0xc2) = 0xff;
  *(undefined2 *)(param_1 + 0xc4) = 0xff;
  *(undefined1 *)(param_1 + 0xc6) = 0x7f;
  *(undefined1 *)(param_1 + 199) = 0;
  *(undefined1 *)(param_1 + 200) = 0;
  *(undefined1 *)(param_1 + 0xc9) = 0;
  *(undefined1 *)(param_1 + 0xca) = 0x40;
  *(undefined2 *)(param_1 + 0xcc) = 0xffff;
  *(undefined2 *)(param_1 + 0xce) = 0xffff;
  *(undefined2 *)(param_1 + 0xd0) = 0xffff;
  *(undefined2 *)(param_1 + 0xd2) = 0xffff;
  *(undefined2 *)(param_1 + 0xd4) = 0xffff;
  *(undefined2 *)(param_1 + 0xd6) = 0xffff;
  *(undefined2 *)(param_1 + 0xd8) = 0xffff;
  *(undefined2 *)(param_1 + 0xda) = 0xffff;
  *(undefined2 *)(param_1 + 0xdc) = 0xffff;
  *(undefined2 *)(param_1 + 0xde) = 0xffff;
  *(undefined2 *)(param_1 + 0xe0) = 0xffff;
  *(undefined2 *)(param_1 + 0xe2) = 0xffff;
  *(undefined2 *)(param_1 + 0xe4) = 0xffff;
  *(undefined2 *)(param_1 + 0xe6) = 0xffff;
  *(undefined2 *)(param_1 + 0xe8) = 0xffff;
  *(undefined2 *)(param_1 + 0xea) = 0xffff;
  return;
}



// ===== 802ff10c FUN_802ff10c =====

void FUN_802ff10c(int param_1,int param_2,int param_3)

{
  *(int *)(param_1 + 0x50) = param_2;
  *(int *)(param_1 + 0x54) = param_2 + param_3;
  return;
}



// ===== 802ff11c FUN_802ff11c =====

void FUN_802ff11c(int param_1)

{
  *(undefined1 *)(param_1 + 0x7e) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  return;
}



// ===== 802ff138 FUN_802ff138 =====

void FUN_802ff138(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_802ff570();
  for (piVar2 = *(int **)(param_1 + 0xf0); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x3c]) {
    if (*(char *)((int)piVar2 + 0x36) != '\0') {
      FUN_802f8000(piVar2);
    }
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  for (iVar3 = *(int *)(param_1 + 0xf0); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xf0)) {
    FUN_802f8588(iVar3);
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  *(undefined1 *)(param_1 + 5) = 0;
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 802ff208 FUN_802ff208 =====

void FUN_802ff208(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)(param_1 + 5) == '\0') {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  else {
    for (piVar2 = *(int **)(param_1 + 0xf0); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x3c]) {
      if (0 < piVar2[0x33]) {
        piVar2[0x33] = piVar2[0x33] + -1;
      }
      if (((piVar2[0x33] == 0) && (*piVar2 != 4)) && (*(char *)(param_1 + 0x80) == '\0')) {
        FUN_802f8068(piVar2);
      }
      if (*(char *)(piVar2 + 0xe) == '\0') {
        FUN_802f8208((int)piVar2,1);
      }
    }
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  return;
}



// ===== 802ff2d8 FUN_802ff2d8 =====

undefined4 FUN_802ff2d8(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (*(char *)((int)param_1 + 5) == '\0') {
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    uVar3 = 0;
  }
  else {
    if (*(short *)(param_1 + 0x2a) < *(short *)((int)param_1 + 0xa6)) {
      *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x2a) + 1;
    }
    if (*(short *)((int)param_1 + 0xae) < *(short *)(param_1 + 0x2b)) {
      *(short *)((int)param_1 + 0xae) = *(short *)((int)param_1 + 0xae) + 1;
    }
    if (*(short *)(param_1 + 0x2d) < *(short *)((int)param_1 + 0xb2)) {
      *(short *)(param_1 + 0x2d) = *(short *)(param_1 + 0x2d) + 1;
    }
    if (*(char *)((int)param_1 + 0x7e) != '\0') {
      if (param_1[0x3c] != 0) {
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        return 1;
      }
      *(undefined1 *)((int)param_1 + 0x7e) = 0;
    }
    if ((param_1[0x1e] < 1) || (iVar1 = param_1[0x1e] + -1, param_1[0x1e] = iVar1, iVar1 < 1)) {
      if (param_1[0x15] == 0) {
LAB_802ff424:
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        uVar3 = 1;
      }
      else {
        do {
          if ((param_1[0x1e] != 0) || (*(char *)((int)param_1 + 0x7e) != '\0')) goto LAB_802ff424;
          iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2);
        } while (iVar1 != 1);
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        uVar3 = 0xffffffff;
      }
    }
    else {
      puVar2 = FUN_80306860();
      FUN_8022d648((int *)(puVar2 + 0x354));
      uVar3 = 1;
    }
  }
  return uVar3;
}



// ===== 802ff44c FUN_802ff44c =====

void FUN_802ff44c(int param_1,uint param_2)

{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_802ff570();
  for (piVar2 = *(int **)(param_1 + 0xf0); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x3c]) {
    if (*(char *)((int)piVar2 + 0x36) != '\0') {
      if (-1 < (int)param_2) {
        FUN_802f9174((int)piVar2,param_2 & 0xff);
      }
      FUN_802f8000(piVar2);
    }
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 802ff4dc FUN_802ff4dc =====

void FUN_802ff4dc(int param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  for (iVar2 = *(int *)(param_1 + 0xf0); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xf0)) {
    if ((*(char *)(iVar2 + 0x36) != '\0') && (param_2 != -(uint)*(byte *)(iVar2 + 0x35) >> 0x1f)) {
      *(char *)(iVar2 + 0x35) = (char)param_2;
      FUN_8030c3b4(*(int *)(iVar2 + 0xec),param_2);
    }
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 802ff570 FUN_802ff570 =====

/* WARNING: Removing unreachable block (ram,0x802ffb14) */
/* WARNING: Removing unreachable block (ram,0x802ffb0c) */
/* WARNING: Removing unreachable block (ram,0x802ffb04) */
/* WARNING: Removing unreachable block (ram,0x802ffafc) */
/* WARNING: Removing unreachable block (ram,0x802ffaf4) */
/* WARNING: Removing unreachable block (ram,0x802ffaec) */
/* WARNING: Removing unreachable block (ram,0x802ffae4) */
/* WARNING: Removing unreachable block (ram,0x802ffadc) */
/* WARNING: Removing unreachable block (ram,0x802ffad4) */
/* WARNING: Removing unreachable block (ram,0x802ffacc) */
/* WARNING: Removing unreachable block (ram,0x802ff5c8) */
/* WARNING: Removing unreachable block (ram,0x802ff5c0) */
/* WARNING: Removing unreachable block (ram,0x802ff5b8) */
/* WARNING: Removing unreachable block (ram,0x802ff5b0) */
/* WARNING: Removing unreachable block (ram,0x802ff5a8) */
/* WARNING: Removing unreachable block (ram,0x802ff5a0) */
/* WARNING: Removing unreachable block (ram,0x802ff598) */
/* WARNING: Removing unreachable block (ram,0x802ff590) */
/* WARNING: Removing unreachable block (ram,0x802ff588) */
/* WARNING: Removing unreachable block (ram,0x802ff580) */

void FUN_802ff570(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  undefined4 uVar13;
  double dVar14;
  double in_f22;
  double dVar15;
  double in_f23;
  double dVar16;
  double in_f24;
  double dVar17;
  double in_f25;
  double dVar18;
  double in_f26;
  double dVar19;
  double in_f27;
  double dVar20;
  double in_f28;
  double dVar21;
  double in_f29;
  double dVar22;
  double in_f30;
  double dVar23;
  double in_f31;
  double dVar24;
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
  float local_108 [4];
  float local_f8 [4];
  float local_e8 [4];
  undefined4 local_d8;
  uint uStack_d4;
  undefined4 local_d0;
  uint uStack_cc;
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
  iVar6 = FUN_80255a04();
  local_d8 = 0x43300000;
  local_d0 = 0x43300000;
  puVar7 = FUN_80306860();
  FUN_8022d56c((int *)(puVar7 + 0x354));
  if (*(char *)(iVar6 + 5) == '\0') {
    puVar7 = FUN_80306860();
    FUN_8022d648((int *)(puVar7 + 0x354));
  }
  else if (*(int *)(iVar6 + 0xf0) == 0) {
    puVar7 = FUN_80306860();
    FUN_8022d648((int *)(puVar7 + 0x354));
  }
  else {
    if ((int)*(short *)(iVar6 + 0xa8) < (int)*(short *)(iVar6 + 0xa6)) {
      uVar4 = (uint)*(byte *)(iVar6 + 0xa4) +
              (int)((int)*(short *)(iVar6 + 0xa8) *
                   ((uint)*(byte *)(iVar6 + 0xa5) - (uint)*(byte *)(iVar6 + 0xa4))) /
              (int)*(short *)(iVar6 + 0xa6) & 0xff;
    }
    else {
      uVar4 = (uint)*(byte *)(iVar6 + 0xa5);
    }
    iVar8 = *(int *)(iVar6 + 0xec);
    fVar1 = (float)((double)CONCAT44(local_d8,uVar4) - DOUBLE_805776e8) / FLOAT_805776d0;
    fVar2 = (float)((double)CONCAT44(local_d0,(uint)*(byte *)(iVar6 + 0xb6)) - DOUBLE_805776e8) /
            FLOAT_805776d0;
    fVar3 = (float)((double)CONCAT44(local_d8,(uint)*(byte *)(iVar8 + 0x104)) - DOUBLE_805776e8) /
            FLOAT_805776d0;
    dVar19 = (double)(FLOAT_805776c8 * *(float *)(iVar8 + 8) * *(float *)(iVar6 + 0xc));
    dVar20 = (double)((float)((double)(CONCAT44(local_d0,(int)*(char *)(iVar6 + 0xb8)) ^ 0x80000000)
                             - DOUBLE_805776f0) * FLOAT_805776d4 *
                     (float)((double)CONCAT44(local_d8,(uint)*(byte *)(iVar6 + 0xb9)) -
                            DOUBLE_805776e8));
    dVar21 = (double)(FLOAT_805776c8 * fVar1 * fVar1 * fVar2 * fVar2 * fVar3 * fVar3 *
                      *(float *)(iVar6 + 8) * *(float *)(iVar8 + 4));
    if ((int)*(short *)(iVar6 + 0xae) < (int)*(short *)(iVar6 + 0xac)) {
      cVar5 = *(char *)(iVar6 + 0xaa) +
              (char)(((int)*(short *)(iVar6 + 0xae) *
                     ((int)*(char *)(iVar6 + 0xab) - (int)*(char *)(iVar6 + 0xaa))) /
                    (int)*(short *)(iVar6 + 0xac));
    }
    else {
      cVar5 = *(char *)(iVar6 + 0xab);
    }
    fVar2 = (float)((double)(CONCAT44(local_d0,(int)cVar5) ^ 0x80000000) - DOUBLE_805776f0) /
            FLOAT_805776d8;
    fVar1 = FLOAT_805776c8;
    if ((fVar2 <= FLOAT_805776c8) && (fVar1 = FLOAT_805776dc, FLOAT_805776dc <= fVar2)) {
      fVar1 = fVar2;
    }
    dVar18 = (double)((FLOAT_805776cc + fVar1) * *(float *)(iVar6 + 0x18) * *(float *)(iVar8 + 0xec)
                      + *(float *)(iVar6 + 0x10) + *(float *)(iVar8 + 0xc));
    if ((int)*(short *)(iVar6 + 0xb4) < (int)*(short *)(iVar6 + 0xb2)) {
      cVar5 = *(char *)(iVar6 + 0xb0) +
              (char)(((int)*(short *)(iVar6 + 0xb4) *
                     ((int)*(char *)(iVar6 + 0xb1) - (int)*(char *)(iVar6 + 0xb0))) /
                    (int)*(short *)(iVar6 + 0xb2));
    }
    else {
      cVar5 = *(char *)(iVar6 + 0xb1);
    }
    fVar2 = (float)((double)(CONCAT44(local_d8,(int)cVar5) ^ 0x80000000) - DOUBLE_805776f0) /
            FLOAT_805776d8;
    fVar1 = FLOAT_805776e0;
    if ((fVar2 <= FLOAT_805776e0) && (fVar1 = FLOAT_805776cc, FLOAT_805776cc <= fVar2)) {
      fVar1 = fVar2;
    }
    uStack_d4 = (uint)*(byte *)(iVar6 + 0xc6);
    pfVar10 = local_e8;
    dVar23 = (double)FLOAT_805776d0;
    iVar12 = 0;
    dVar17 = (double)(FLOAT_805776cc + fVar1 + *(float *)(iVar6 + 0x14) + *(float *)(iVar8 + 0x10));
    uVar13 = *(undefined4 *)(iVar8 + 0x18);
    dVar24 = (double)FLOAT_805776cc;
    dVar15 = (double)(FLOAT_805776cc +
                      ((float)((double)(float)((double)CONCAT44(local_d8,uStack_d4) -
                                              DOUBLE_805776e8) / dVar23) - FLOAT_805776c8) +
                      *(float *)(iVar6 + 0x20) + *(float *)(iVar8 + 0x24));
    dVar16 = (double)(FLOAT_805776cc +
                      (float)((double)(CONCAT44(local_d0,*(byte *)(iVar6 + 0xca) - 0x40) ^
                                      0x80000000) - DOUBLE_805776f0) * FLOAT_805776e4 +
                      *(float *)(iVar6 + 0x1c) + *(float *)(iVar8 + 0x14));
    iVar8 = iVar6;
    dVar22 = DOUBLE_805776e8;
    do {
      uStack_cc = (uint)*(byte *)(iVar6 + iVar12 + 199);
      fVar1 = *(float *)(iVar8 + 0x24);
      iVar9 = *(int *)(iVar6 + 0xec);
      dVar14 = (double)CONCAT44(local_d0,uStack_cc);
      *pfVar10 = (float)dVar24;
      *pfVar10 = (float)dVar24 + (float)((double)(float)(dVar14 - dVar22) / dVar23) + fVar1;
      dVar14 = FUN_802f5d18(iVar9,iVar12);
      iVar12 = iVar12 + 1;
      iVar8 = iVar8 + 4;
      *pfVar10 = (float)((double)*pfVar10 + dVar14);
      pfVar10 = pfVar10 + 1;
    } while (iVar12 < 3);
    dVar22 = (double)FLOAT_805776cc;
    pfVar10 = local_f8;
    pfVar11 = local_108;
    iVar8 = 0;
    do {
      *pfVar10 = (float)dVar22;
      dVar23 = FUN_802f5d48(*(int *)(iVar6 + 0xec),iVar8);
      fVar1 = *pfVar10;
      *pfVar11 = (float)dVar22;
      iVar12 = *(int *)(iVar6 + 0xec);
      *pfVar10 = (float)((double)fVar1 + dVar23);
      dVar23 = FUN_802f5d58(iVar12,iVar8);
      iVar8 = iVar8 + 1;
      pfVar10 = pfVar10 + 1;
      *pfVar11 = (float)((double)*pfVar11 + dVar23);
      pfVar11 = pfVar11 + 1;
    } while (iVar8 < 4);
    dVar22 = (double)local_e8[0];
    dVar24 = (double)local_e8[1];
    dVar23 = (double)local_e8[2];
    for (iVar8 = *(int *)(iVar6 + 0xf0); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0xf0)) {
      *(float *)(iVar8 + 0x3c) = (float)dVar21;
      pfVar11 = local_f8;
      pfVar10 = local_108;
      *(float *)(iVar8 + 0x9c) = (float)dVar20;
      iVar9 = 0;
      *(float *)(iVar8 + 0x40) = (float)dVar19;
      *(float *)(iVar8 + 0x44) = (float)dVar18;
      *(float *)(iVar8 + 0x48) = (float)dVar17;
      *(float *)(iVar8 + 0x4c) = (float)dVar16;
      *(undefined4 *)(iVar8 + 0x50) = uVar13;
      *(undefined4 *)(iVar8 + 0x54) = *(undefined4 *)(*(int *)(iVar6 + 0xec) + 0x1c);
      *(undefined4 *)(iVar8 + 0x58) = *(undefined4 *)(*(int *)(iVar6 + 0xec) + 0x20);
      *(float *)(iVar8 + 0x5c) = (float)dVar15;
      *(float *)(iVar8 + 0x60) = (float)dVar22;
      *(float *)(iVar8 + 100) = (float)dVar24;
      *(float *)(iVar8 + 0x68) = (float)dVar23;
      iVar12 = iVar8;
      do {
        dVar14 = FUN_802f5d38(*(int *)(iVar6 + 0xec),iVar9);
        fVar1 = *pfVar11;
        iVar9 = iVar9 + 1;
        *(float *)(iVar12 + 0x6c) = (float)dVar14;
        fVar2 = *pfVar10;
        pfVar11 = pfVar11 + 1;
        *(float *)(iVar12 + 0x7c) = fVar1;
        pfVar10 = pfVar10 + 1;
        *(float *)(iVar12 + 0x8c) = fVar2;
        iVar12 = iVar12 + 4;
      } while (iVar9 < 4);
      iVar9 = 0;
      for (iVar12 = 0; iVar12 < *(int *)(*(int *)(iVar6 + 0xec) + 0x100); iVar12 = iVar12 + 1) {
        FUN_8030c7d4(*(int *)(iVar8 + 0xec),iVar12,
                     (undefined4 *)(*(int *)(iVar6 + 0xec) + iVar9 + 0x6c));
        iVar9 = iVar9 + 0x18;
      }
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar6 + 0x8c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar6 + 0x90);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar6 + 0x94);
      *(undefined1 *)(iVar8 + 0x28) = *(undefined1 *)(iVar6 + 0x98);
      *(undefined1 *)(iVar8 + 0x29) = *(undefined1 *)(iVar6 + 0x99);
      *(undefined1 *)(iVar8 + 0x2a) = *(undefined1 *)(iVar6 + 0x9a);
      *(undefined1 *)(iVar8 + 0x2b) = *(undefined1 *)(iVar6 + 0x9b);
      *(undefined1 *)(iVar8 + 0x34) = *(undefined1 *)(iVar6 + 0x9c);
    }
    puVar7 = FUN_80306860();
    FUN_8022d648((int *)(puVar7 + 0x354));
  }
  FUN_80255a50();
  return;
}



// ===== 802ffb34 FUN_802ffb34 =====

void FUN_802ffb34(int param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  for (iVar2 = *(int *)(param_1 + 0xf0); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xf0)) {
    FUN_802f8588(iVar2);
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 802ffba0 FUN_802ffba0 =====

void FUN_802ffba0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (param_2 != 1) {
    if (param_2 < 1) {
      if (param_2 < 0) goto LAB_802ffbf8;
    }
    else if (2 < param_2) goto LAB_802ffbf8;
    FUN_802f8588(param_1);
  }
LAB_802ffbf8:
  piVar3 = *(int **)(param_3 + 0xec);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x58))(piVar3,param_1);
  }
  iVar4 = *(int *)(param_3 + 0xf0);
  if (*(int *)(param_3 + 0xf0) == param_1) {
    *(undefined4 *)(param_3 + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  else {
    while (iVar1 = *(int *)(iVar4 + 0xf0), iVar1 != 0) {
      if (iVar1 == param_1) {
        *(undefined4 *)(iVar4 + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        return;
      }
      iVar4 = iVar1;
    }
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  return;
}



// ===== 802ffc98 FUN_802ffc98 =====

void FUN_802ffc98(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (param_2 == 2) {
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    FUN_802ff570();
    for (piVar3 = *(int **)(param_1 + 0xf0); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0x3c]) {
      if (*(char *)((int)piVar3 + 0x36) != '\0') {
        FUN_802f8000(piVar3);
      }
    }
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    for (iVar4 = *(int *)(param_1 + 0xf0); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xf0)) {
      FUN_802f8588(iVar4);
    }
    *(undefined4 *)(param_1 + 0xf0) = 0;
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    *(undefined1 *)(param_1 + 0x7c) = 1;
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 0x7c) = 0;
    }
    else if (-1 < param_2) {
      *(undefined1 *)(param_1 + 0x7c) = 1;
    }
  }
  else if (param_2 < 4) {
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    for (puVar2 = *(undefined4 **)(param_1 + 0xf0); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[0x3c]) {
      FUN_802f8588((int)puVar2);
      FUN_802f80dc(puVar2);
    }
    *(undefined4 *)(param_1 + 0xf0) = 0;
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    *(undefined1 *)(param_1 + 0x7c) = 1;
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 802ffe00 FUN_802ffe00 =====

int FUN_802ffe00(int param_1,int param_2)

{
  if (param_2 < 0x10) {
    return param_1 + param_2 * 2 + 0xcc;
  }
  return 0;
}



// ===== 802ffe20 FUN_802ffe20 =====

void FUN_802ffe20(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  char cVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined *local_4c;
  int local_48;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;
  
  uVar14 = FUN_80255a04();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  uVar4 = (uint)uVar14;
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  puVar6 = FUN_80306860();
  FUN_8022d56c((int *)(puVar6 + 0x354));
  fVar2 = FLOAT_805776d0;
  iVar3 = param_3 * (uint)*(byte *)(iVar5 + 0xb7);
  iVar11 = *(int *)(iVar5 + 0xec);
  piVar10 = (int *)0x0;
  iVar3 = iVar3 / 0x7f + (iVar3 >> 0x1f);
  uVar8 = iVar3 - (iVar3 >> 0x1f);
  if ((param_5 != 0) && (piVar10 = *(int **)(iVar5 + 0xf0), piVar10 != (int *)0x0)) {
    uStack_3c = uVar8 ^ 0x80000000;
    dVar12 = (double)(CONCAT44(local_40,uVar8) ^ 0x80000000) - DOUBLE_805776f0;
    piVar10[0x31] = uVar4 & 0xff;
    fVar2 = (float)dVar12 / fVar2;
    piVar10[0x2b] = (int)(fVar2 * fVar2);
  }
  fVar2 = FLOAT_805776d0;
  if ((*(char *)(iVar5 + 0x5b) != '\0') &&
     (piVar10 = *(int **)(iVar5 + 0xf0), piVar10 != (int *)0x0)) {
    if (*piVar10 == 4) {
      FUN_802f80dc(piVar10);
      piVar10 = (int *)0x0;
    }
    else {
      uStack_34 = uVar8 ^ 0x80000000;
      dVar12 = (double)(CONCAT44(local_38,uVar8) ^ 0x80000000) - DOUBLE_805776f0;
      piVar10[0x31] = uVar4 & 0xff;
      fVar2 = (float)dVar12 / fVar2;
      piVar10[0x2b] = (int)(fVar2 * fVar2);
      piVar10[0x33] = param_4;
    }
  }
  if (piVar10 == (int *)0x0) {
    local_4c = PTR_FUN_80349ecc;
    local_68 = *(undefined4 *)(iVar5 + 0x88);
    local_5c = -1;
    if (param_5 == 0) {
      local_5c = param_4;
    }
    local_58 = (int)*(char *)(iVar5 + 0xba);
    local_54 = (uint)*(byte *)(iVar11 + 0x105) + (uint)*(byte *)(iVar5 + 0xbc);
    local_50 = *(undefined4 *)(*(int *)(iVar5 + 0xec) + 0x100);
    local_64 = uVar4;
    local_60 = uVar8;
    local_48 = iVar5;
    piVar10 = (int *)FUN_802fe608(*(int *)(iVar5 + 0xec),*(undefined4 *)(iVar5 + 0x84),&local_68);
    if (piVar10 == (int *)0x0) {
      puVar6 = FUN_80306860();
      FUN_8022d648((int *)(puVar6 + 0x354));
      goto LAB_80300214;
    }
    if (0 < piVar10[0x36]) {
      for (piVar9 = *(int **)(iVar5 + 0xf0); piVar9 != (int *)0x0; piVar9 = (int *)piVar9[0x3c]) {
        if (piVar9[0x36] == piVar10[0x36]) {
          FUN_802f8000(piVar9);
        }
      }
    }
    puVar6 = FUN_80306860();
    FUN_8022d56c((int *)(puVar6 + 0x354));
    piVar10[0x3c] = *(int *)(iVar5 + 0xf0);
    *(int **)(iVar5 + 0xf0) = piVar10;
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
  }
  if (*(byte *)(iVar5 + 0xbf) < 0x80) {
    FUN_802f909c((int)piVar10,(uint)*(byte *)(iVar5 + 0xbf));
  }
  if (*(byte *)(iVar5 + 0xc0) < 0x80) {
    FUN_802f90cc((int)piVar10,(uint)*(byte *)(iVar5 + 0xc0));
  }
  if (*(byte *)(iVar5 + 0xc1) < 0x80) {
    FUN_802f916c((int)piVar10,*(byte *)(iVar5 + 0xc1));
  }
  if (*(byte *)(iVar5 + 0xc2) < 0x80) {
    FUN_802f9174((int)piVar10,(uint)*(byte *)(iVar5 + 0xc2));
  }
  if (*(short *)(iVar5 + 0xc4) < 0x80) {
    FUN_802f90b4((int)piVar10,(int)*(short *)(iVar5 + 0xc4));
  }
  dVar12 = (double)*(float *)(iVar5 + 0xa0);
  if (*(char *)(iVar5 + 0x7f) != '\0') {
    uVar4 = *(byte *)(iVar5 + 0xbd) - uVar4;
    uStack_3c = uVar4 ^ 0x80000000;
    dVar12 = (double)(float)(dVar12 + (double)(float)((double)(CONCAT44(local_40,uVar4) ^ 0x80000000
                                                              ) - DOUBLE_805776f0));
  }
  uVar4 = (uint)*(byte *)(iVar5 + 0xbe);
  if (uVar4 == 0) {
    FUN_802f8228(dVar12,(int)piVar10,param_4,0);
  }
  else {
    if (dVar12 < (double)FLOAT_805776cc) {
      dVar13 = -dVar12;
    }
    else {
      dVar13 = dVar12;
    }
    uStack_34 = uVar4 * uVar4 ^ 0x80000000;
    iVar3 = (int)((double)(float)((double)(CONCAT44(local_38,uVar4 * uVar4) ^ 0x80000000) -
                                 DOUBLE_805776f0) * dVar13);
    local_30 = (longlong)iVar3;
    FUN_802f8228(dVar12,(int)piVar10,(iVar3 >> 5) * 5,1);
  }
  *(char *)(iVar5 + 0xbd) = (char)uVar14;
  bVar1 = *(byte *)(iVar5 + 0x7d);
  if ((uint)*(ushort *)(piVar10 + 0x30) < (uint)*(ushort *)((int)piVar10 + 0xbe)) {
    cVar7 = *(byte *)(piVar10 + 0x2f) +
            (char)((int)((uint)*(ushort *)(piVar10 + 0x30) *
                        ((uint)*(byte *)((int)piVar10 + 0xbd) - (uint)*(byte *)(piVar10 + 0x2f))) /
                  (int)(uint)*(ushort *)((int)piVar10 + 0xbe));
  }
  else {
    cVar7 = *(char *)((int)piVar10 + 0xbd);
  }
  *(char *)(piVar10 + 0x2f) = cVar7;
  *(byte *)((int)piVar10 + 0xbd) = ~(byte)((int)-(uint)bVar1 >> 0x1f);
  *(undefined2 *)((int)piVar10 + 0xbe) = 0;
  *(undefined2 *)(piVar10 + 0x30) = 0;
  *(undefined1 *)((int)piVar10 + 0x39) = *(undefined1 *)(*(int *)(iVar5 + 0xec) + 0xeb);
  piVar10[0x34] = *(int *)(*(int *)(iVar5 + 0xec) + 0x28);
  piVar10[0x35] = *(int *)(*(int *)(iVar5 + 0xec) + 0x2c);
  puVar6 = FUN_80306860();
  FUN_8022d648((int *)(puVar6 + 0x354));
LAB_80300214:
  FUN_80255a50();
  return;
}



// ===== 8030022c FUN_8030022c =====

/* WARNING: Removing unreachable block (ram,0x80300278) */
/* WARNING: Removing unreachable block (ram,0x80300270) */
/* WARNING: Removing unreachable block (ram,0x80300260) */
/* WARNING: Removing unreachable block (ram,0x8030025c) */
/* WARNING: Removing unreachable block (ram,0x80300248) */
/* WARNING: Removing unreachable block (ram,0x80300240) */

void FUN_8030022c(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  float local_38;
  float fStack_34;
  float local_30;
  undefined4 local_28;
  uint uStack_24;
  longlong local_20;
  
  uVar8 = FUN_80255a0c();
  iVar2 = (int)uVar8;
  local_38 = *param_3 - *(float *)(iVar2 + 0x30);
  fStack_34 = param_3[1] - *(float *)(iVar2 + 0x34);
  local_30 = param_3[2] - *(float *)(iVar2 + 0x38);
  dVar4 = FUN_80234440(&local_38);
  uStack_24 = (uint)*(byte *)((int)param_3 + 0x1d);
  local_28 = 0x43300000;
  dVar7 = (double)*(float *)(iVar2 + 0x4c);
  uVar3 = *(uint *)((int)((ulonglong)uVar8 >> 0x20) + 0x1c);
  bVar1 = *(byte *)(param_3 + 7);
  dVar5 = (double)((float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80577708) *
                  FLOAT_805776f8);
  dVar6 = (double)FLOAT_805776fc;
  if (dVar7 < dVar4) {
    if (bVar1 == 2) {
      dVar6 = (double)(float)(dVar6 - (double)((float)(dVar6 - dVar5) *
                                              ((float)(dVar4 - dVar7) / *(float *)(iVar2 + 0x50))));
      if (dVar6 < (double)FLOAT_80577700) {
        dVar6 = (double)FLOAT_80577700;
      }
    }
    else if ((bVar1 < 2) && (bVar1 != 0)) {
      dVar6 = thunk_FUN_8025fc44(dVar5,(double)((float)(dVar4 - dVar7) / *(float *)(iVar2 + 0x50)));
      dVar6 = (double)(float)dVar6;
    }
  }
  dVar4 = DOUBLE_80577710;
  uStack_24 = uVar3 ^ 0x80000000;
  dVar5 = (double)FLOAT_805776fc;
  local_28 = 0x43300000;
  *param_4 = (float)dVar6;
  iVar2 = (int)((float)(dVar5 - dVar6) * (float)((double)CONCAT44(0x43300000,uStack_24) - dVar4));
  local_20 = (longlong)iVar2;
  *param_5 = -iVar2;
  FUN_80255a58();
  return;
}



// ===== 8030036c FUN_8030036c =====

/* WARNING: Removing unreachable block (ram,0x803004b0) */
/* WARNING: Removing unreachable block (ram,0x803004a8) */
/* WARNING: Removing unreachable block (ram,0x803004a0) */
/* WARNING: Removing unreachable block (ram,0x80300498) */
/* WARNING: Removing unreachable block (ram,0x80300490) */
/* WARNING: Removing unreachable block (ram,0x80300488) */
/* WARNING: Removing unreachable block (ram,0x80300480) */
/* WARNING: Removing unreachable block (ram,0x803003ac) */
/* WARNING: Removing unreachable block (ram,0x803003a4) */
/* WARNING: Removing unreachable block (ram,0x8030039c) */
/* WARNING: Removing unreachable block (ram,0x80300394) */
/* WARNING: Removing unreachable block (ram,0x8030038c) */
/* WARNING: Removing unreachable block (ram,0x80300384) */
/* WARNING: Removing unreachable block (ram,0x8030037c) */

void FUN_8030036c(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 ,float *param_6)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  double dVar4;
  double in_f25;
  double in_f26;
  double dVar5;
  double in_f27;
  double dVar6;
  double in_f28;
  double dVar7;
  double in_f29;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar11;
  float afStack_98 [12];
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
  uVar11 = FUN_80255a0c();
  FUN_8023411c((float *)uVar11,param_3,afStack_98);
  dVar4 = FUN_80234440(afStack_98);
  dVar6 = (double)*(float *)((int)((ulonglong)uVar11 >> 0x20) + 0x20);
  dVar5 = (double)((float *)uVar11)[0x12];
  dVar7 = (double)param_4[3];
  dVar8 = (double)param_4[2];
  dVar9 = (double)param_4[1];
  dVar10 = (double)*param_4;
  puVar2 = FUN_802f08cc();
  iVar3 = FUN_802f1090(puVar2);
  fVar1 = FLOAT_80577700;
  if ((iVar3 != 3) && (iVar3 < 3)) {
    if (iVar3 == 0) {
      FUN_803009b8(dVar5,dVar4,dVar6,dVar10,afStack_98,param_5,param_6);
      goto LAB_80300480;
    }
    if (-1 < iVar3) {
      FUN_8030067c(dVar5,dVar4,dVar6,dVar9,dVar8,dVar7,afStack_98,param_5,param_6);
      goto LAB_80300480;
    }
  }
  *param_5 = FLOAT_80577700;
  *param_6 = fVar1;
LAB_80300480:
  FUN_80255a58();
  return;
}



// ===== 803004d0 FUN_803004d0 =====

/* WARNING: Removing unreachable block (ram,0x80300654) */
/* WARNING: Removing unreachable block (ram,0x8030064c) */
/* WARNING: Removing unreachable block (ram,0x80300644) */
/* WARNING: Removing unreachable block (ram,0x803005d4) */
/* WARNING: Removing unreachable block (ram,0x803005cc) */
/* WARNING: Removing unreachable block (ram,0x803005c8) */
/* WARNING: Removing unreachable block (ram,0x803005c0) */
/* WARNING: Removing unreachable block (ram,0x803005b8) */
/* WARNING: Removing unreachable block (ram,0x803005b4) */
/* WARNING: Removing unreachable block (ram,0x80300580) */
/* WARNING: Removing unreachable block (ram,0x80300578) */
/* WARNING: Removing unreachable block (ram,0x80300574) */
/* WARNING: Removing unreachable block (ram,0x80300568) */
/* WARNING: Removing unreachable block (ram,0x80300550) */
/* WARNING: Removing unreachable block (ram,0x80300548) */
/* WARNING: Removing unreachable block (ram,0x80300544) */
/* WARNING: Removing unreachable block (ram,0x80300540) */
/* WARNING: Removing unreachable block (ram,0x80300534) */
/* WARNING: Removing unreachable block (ram,0x8030052c) */
/* WARNING: Removing unreachable block (ram,0x803004f0) */
/* WARNING: Removing unreachable block (ram,0x803004e8) */
/* WARNING: Removing unreachable block (ram,0x803004e0) */

void FUN_803004d0(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_48;
  uint uStack_44;
  
  dVar5 = (double)*(float *)(param_1 + 0x24);
  if ((double)FLOAT_80577700 == dVar5) {
    *param_4 = FLOAT_805776fc;
  }
  else {
    local_58 = *param_3 - *(float *)(param_2 + 0x30);
    local_54 = param_3[1] - *(float *)(param_2 + 0x34);
    local_50 = param_3[2] - *(float *)(param_2 + 0x38);
    dVar2 = FUN_80234440(&local_58);
    if ((double)FLOAT_80577700 < dVar2) {
      fVar1 = (float)((double)FLOAT_805776fc / dVar2);
      local_58 = local_58 * fVar1;
      local_54 = local_54 * fVar1;
      local_50 = local_50 * fVar1;
    }
    uStack_44 = (uint)*(byte *)((int)param_3 + 0x1e);
    local_48 = 0x43300000;
    dVar4 = (double)((float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80577708) *
                    FLOAT_80577718);
    if (dVar2 <= (double)FLOAT_80577700) {
      dVar2 = FUN_80234440(param_3 + 3);
      dVar2 = -dVar2;
      dVar3 = FUN_80234440((float *)(param_2 + 0x3c));
    }
    else {
      dVar2 = -((double)local_58 * (double)param_3[3] + (double)local_54 * (double)param_3[4] +
               (double)local_50 * (double)param_3[5]);
      dVar3 = -((double)local_58 * (double)*(float *)(param_2 + 0x3c) +
                (double)local_54 * (double)*(float *)(param_2 + 0x40) +
               (double)local_50 * (double)*(float *)(param_2 + 0x44));
    }
    if ((double)(float)(dVar3 * dVar4) <= dVar5) {
      if ((double)(float)(dVar2 * dVar4) < dVar5) {
        fVar1 = (float)(dVar5 - (double)(float)(dVar3 * dVar4)) /
                (float)(dVar5 - (double)(float)(dVar2 * dVar4));
      }
      else {
        fVar1 = FLOAT_8057771c;
      }
    }
    else {
      fVar1 = FLOAT_80577700;
    }
    *param_4 = fVar1;
  }
  return;
}



// ===== 8030067c FUN_8030067c =====

/* WARNING: Removing unreachable block (ram,0x80300998) */
/* WARNING: Removing unreachable block (ram,0x80300990) */
/* WARNING: Removing unreachable block (ram,0x80300988) */
/* WARNING: Removing unreachable block (ram,0x80300980) */
/* WARNING: Removing unreachable block (ram,0x80300978) */
/* WARNING: Removing unreachable block (ram,0x80300970) */
/* WARNING: Removing unreachable block (ram,0x80300968) */
/* WARNING: Removing unreachable block (ram,0x803006bc) */
/* WARNING: Removing unreachable block (ram,0x803006b4) */
/* WARNING: Removing unreachable block (ram,0x803006ac) */
/* WARNING: Removing unreachable block (ram,0x803006a4) */
/* WARNING: Removing unreachable block (ram,0x8030069c) */
/* WARNING: Removing unreachable block (ram,0x80300694) */
/* WARNING: Removing unreachable block (ram,0x8030068c) */

void FUN_8030067c(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_88;
  float local_84 [3];
  
  FUN_80300b38(param_2,param_1,param_7,local_84,&local_88);
  dVar4 = -param_5;
  dVar2 = (double)local_84[0];
  dVar5 = -param_4;
  if (dVar4 <= dVar2) {
    dVar3 = (double)FLOAT_8057772c;
    if (dVar3 <= dVar2) {
      if (dVar5 <= dVar2) {
        if (param_4 <= dVar2) {
          dVar4 = (double)FLOAT_80577738;
          if (dVar4 <= dVar2) {
            if (param_5 <= dVar2) {
              dVar4 = (double)FLOAT_80577728;
              if (param_5 == dVar4) {
                fVar1 = FLOAT_80577734;
              }
              else {
                fVar1 = (float)(dVar2 * (double)FLOAT_805776fc) / (float)(param_5 - dVar4) +
                        (float)((double)(float)(param_5 * (double)FLOAT_80577700) - dVar4) /
                        (float)(param_5 - dVar4);
              }
              dVar6 = (double)fVar1;
              dVar2 = (double)FLOAT_805776fc;
            }
            else {
              dVar6 = (double)FLOAT_805776fc;
              if (dVar4 == param_5) {
                dVar2 = (double)FLOAT_80577734;
              }
              else {
                dVar2 = (double)((float)(dVar2 * (double)FLOAT_80577730) / (float)(dVar4 - param_5)
                                + (float)(dVar4 - (double)(float)(param_5 * (double)FLOAT_80577700))
                                  / (float)(dVar4 - param_5));
              }
            }
          }
          else {
            dVar6 = (double)FLOAT_805776fc;
            if (param_4 == dVar4) {
              dVar2 = (double)FLOAT_80577724;
            }
            else {
              dVar2 = (double)((float)(dVar2 * (double)FLOAT_80577730) / (float)(param_4 - dVar4) +
                              (float)((double)(float)(param_4 * (double)FLOAT_80577700) - dVar3) /
                              (float)(param_4 - dVar4));
            }
          }
        }
        else {
          if (dVar5 == param_4) {
            fVar1 = FLOAT_80577700;
          }
          else {
            fVar1 = (float)(dVar2 * (double)FLOAT_8057773c) / (float)(dVar5 - param_4) +
                    ((float)(dVar5 * (double)FLOAT_805776fc) -
                    (float)(param_4 * (double)FLOAT_80577730)) / (float)(dVar5 - param_4);
          }
          dVar6 = (double)fVar1;
          dVar2 = (double)FLOAT_80577730;
        }
      }
      else {
        dVar6 = (double)FLOAT_80577730;
        if (dVar3 == dVar5) {
          dVar2 = (double)FLOAT_80577724;
        }
        else {
          dVar2 = (double)((float)(dVar2 * (double)FLOAT_805776fc) / (float)(dVar3 - dVar5) +
                          (FLOAT_80577738 - (float)(dVar5 * (double)FLOAT_80577700)) /
                          (float)(dVar3 - dVar5));
        }
      }
    }
    else {
      dVar6 = (double)FLOAT_80577730;
      if (dVar4 == dVar3) {
        dVar2 = (double)FLOAT_80577734;
      }
      else {
        dVar2 = (double)((float)(dVar2 * (double)FLOAT_805776fc) / (float)(dVar4 - dVar3) +
                        (float)((double)(float)(dVar4 * (double)FLOAT_80577700) - dVar3) /
                        (float)(dVar4 - dVar3));
      }
    }
  }
  else {
    if ((double)FLOAT_80577720 == dVar4) {
      fVar1 = FLOAT_80577724;
    }
    else {
      fVar1 = (float)((double)FLOAT_80577720 - dVar4);
      fVar1 = (float)(dVar2 * (double)FLOAT_805776fc) / fVar1 +
              (FLOAT_80577728 - (float)(dVar4 * (double)FLOAT_80577700)) / fVar1;
    }
    dVar6 = (double)fVar1;
    dVar2 = (double)FLOAT_805776fc;
  }
  dVar4 = FUN_80262704(param_5);
  dVar5 = (double)(float)dVar4;
  dVar4 = FUN_80262704(param_4);
  dVar5 = (double)((float)((double)(float)dVar4 + dVar5) * FLOAT_80577734);
  dVar4 = FUN_80262704(param_5);
  fVar1 = FLOAT_805776fc;
  *param_8 = (float)(dVar6 * param_3) * local_88;
  *param_9 = (float)(param_6 +
                    (double)(fVar1 + (float)(dVar2 * param_3) * local_88 +
                                     (float)(dVar5 / (double)(float)(dVar5 + -(double)(float)dVar4))
                                     * (fVar1 - local_88)));
  return;
}



// ===== 803009b8 FUN_803009b8 =====

/* WARNING: Removing unreachable block (ram,0x80300b18) */
/* WARNING: Removing unreachable block (ram,0x80300b10) */
/* WARNING: Removing unreachable block (ram,0x803009d0) */
/* WARNING: Removing unreachable block (ram,0x803009c8) */

void FUN_803009b8(double param_1,double param_2,double param_3,double param_4,float *param_5,
                 float *param_6,undefined4 *param_7)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_38;
  float local_34 [3];
  
  FUN_80300b38(param_2,param_1,param_5,local_34,&local_38);
  fVar1 = FLOAT_80577700;
  dVar2 = (double)FLOAT_80577720;
  dVar6 = -param_4;
  dVar3 = (double)FLOAT_80577728;
  dVar5 = (double)(float)(dVar2 + param_4);
  dVar4 = (double)local_34[0];
  dVar7 = (double)(float)(dVar3 - param_4);
  if (dVar5 <= dVar4) {
    if (dVar6 <= dVar4) {
      if (param_4 <= dVar4) {
        if (dVar7 <= dVar4) {
          if (dVar7 == dVar3) {
            dVar2 = (double)FLOAT_80577734;
          }
          else {
            dVar2 = (double)((float)(dVar4 * (double)FLOAT_805776fc) / (float)(dVar7 - dVar3) +
                            (float)((double)(float)(dVar7 * (double)FLOAT_80577700) - dVar3) /
                            (float)(dVar7 - dVar3));
          }
        }
        else {
          dVar2 = (double)FLOAT_805776fc;
        }
      }
      else if (dVar6 == param_4) {
        dVar2 = (double)FLOAT_80577700;
      }
      else {
        dVar2 = (double)((float)(dVar4 * (double)FLOAT_8057773c) / (float)(dVar6 - param_4) +
                        ((float)(dVar6 * (double)FLOAT_805776fc) -
                        (float)(param_4 * (double)FLOAT_80577730)) / (float)(dVar6 - param_4));
      }
    }
    else {
      dVar2 = (double)FLOAT_80577730;
    }
  }
  else if (dVar2 == dVar5) {
    dVar2 = (double)FLOAT_80577724;
  }
  else {
    dVar2 = (double)((float)(dVar4 * (double)FLOAT_805776fc) / (float)(dVar2 - dVar5) +
                    (float)(dVar3 - (double)(float)(dVar5 * (double)FLOAT_80577700)) /
                    (float)(dVar2 - dVar5));
  }
  *param_6 = (float)(dVar2 * param_3) * local_38;
  *param_7 = fVar1;
  return;
}



// ===== 80300b38 FUN_80300b38 =====

/* WARNING: Removing unreachable block (ram,0x80300c30) */
/* WARNING: Removing unreachable block (ram,0x80300c28) */
/* WARNING: Removing unreachable block (ram,0x80300b50) */
/* WARNING: Removing unreachable block (ram,0x80300b48) */

void FUN_80300b38(double param_1,double param_2,float *param_3,float *param_4,float *param_5)

{
  double dVar1;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  if ((double)FLOAT_80577700 == param_1) {
    local_34 = FLOAT_80577700;
    local_3c = FLOAT_80577700;
  }
  else {
    local_40 = param_3[2];
    local_48 = *param_3;
    local_44 = FLOAT_80577700;
    dVar1 = FUN_80234440(&local_48);
    if (param_2 < dVar1) {
      local_48 = local_48 * (float)(param_2 / dVar1);
      local_40 = local_40 * (float)(param_2 / dVar1);
    }
    dVar1 = FUN_80234440(&local_48);
    local_3c = (float)((double)(float)((double)*param_3 * dVar1) / param_1);
    local_34 = (float)((double)(float)((double)param_3[2] * dVar1) / param_1);
  }
  local_38 = FLOAT_80577700;
  dVar1 = thunk_FUN_8025f2dc((double)local_3c,-(double)local_34);
  *param_4 = (float)dVar1;
  dVar1 = FUN_80234440(&local_3c);
  *param_5 = (float)(dVar1 / param_2);
  return;
}



// ===== 80300c54 FUN_80300c54 =====

void FUN_80300c54(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = FLOAT_8057774c;
  fVar3 = FLOAT_80577748;
  fVar2 = FLOAT_80577744;
  fVar1 = FLOAT_80577740;
  *param_1 = &DAT_8039d4f8;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  param_1[3] = fVar3;
  param_1[4] = fVar4;
  return;
}



// ===== 80300c84 FUN_80300c84 =====

void FUN_80300c84(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 uint param_5,float *param_6)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48 [18];
  
  uVar5 = FUN_802559e8();
  iVar2 = (int)uVar5;
  if ((param_5 & 1) != 0) {
    *param_6 = FLOAT_8057774c;
  }
  if ((param_5 & 8) != 0) {
    param_6[6] = (float)-*(int *)(iVar2 + 0x1c);
  }
  if (*(int *)(iVar2 + 0xc) != 1) {
    param_5 = param_5 & 0xffffffe9;
  }
  for (puVar4 = *(undefined4 **)(iVar2 + 0x10); puVar4 != (undefined4 *)(iVar2 + 0x10);
      puVar4 = (undefined4 *)*puVar4) {
    puVar3 = puVar4 + -0x17;
    if ((param_5 & 9) != 0) {
      FUN_8030022c(iVar2,puVar3,param_3,local_48,(int *)&local_4c);
      if ((param_5 & 1) != 0) {
        fVar1 = *param_6;
        if (fVar1 <= local_48[0]) {
          fVar1 = local_48[0];
        }
        *param_6 = fVar1;
      }
      if ((param_5 & 8) != 0) {
        fVar1 = local_4c;
        if ((int)local_4c < (int)param_6[6]) {
          fVar1 = param_6[6];
        }
        param_6[6] = fVar1;
      }
    }
    if ((param_5 & 6) != 0) {
      FUN_8030036c(iVar2,puVar3,param_3,(float *)((int)((ulonglong)uVar5 >> 0x20) + 4),&local_50,
                   &local_54);
      if ((param_5 & 2) != 0) {
        param_6[2] = local_50;
      }
      if ((param_5 & 4) != 0) {
        param_6[3] = local_54;
      }
    }
    if ((param_5 & 0x10) != 0) {
      FUN_803004d0(iVar2,(int)puVar3,param_3,&local_58);
      param_6[1] = local_58;
    }
  }
  FUN_80255a34();
  return;
}



// ===== 803010dc FUN_803010dc =====

int FUN_803010dc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8030111c FUN_8030111c =====

float * FUN_8030111c(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_8057775c;
  fVar1 = FLOAT_80577758;
  param_1[0xc] = FLOAT_80577758;
  param_1[0xd] = fVar1;
  param_1[0xe] = fVar1;
  param_1[0xf] = fVar1;
  param_1[0x10] = fVar1;
  param_1[0x11] = fVar1;
  param_1[0x12] = fVar2;
  param_1[0x13] = fVar2;
  param_1[0x14] = fVar2;
  param_1[0x15] = 0.0;
  *(undefined1 *)(param_1 + 0x16) = 1;
  param_1[0x17] = 0.0;
  param_1[0x18] = 0.0;
  FUN_802f00a4(param_1);
  return param_1;
}



// ===== 80301190 FUN_80301190 =====

void FUN_80301190(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80577764;
  fVar1 = FLOAT_80577760;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &DAT_8039d518;
  param_1[1] = &DAT_8039d530;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_1 + 4;
  param_1[5] = param_1 + 4;
  param_1[6] = &DAT_805486f4;
  param_1[7] = 0x20;
  param_1[8] = fVar1;
  param_1[9] = fVar2;
  return;
}



// ===== 803011ec FUN_803011ec =====

int FUN_803011ec(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint local_28 [2];
  int local_20;
  int local_14;
  
  iVar2 = 0;
  bVar1 = FUN_80301514(param_2,local_28);
  if (bVar1) {
    iVar2 = local_28[0] + local_20 + local_14;
  }
  return iVar2 * 0x28;
}



// ===== 80301240 FUN_80301240 =====

undefined4 FUN_80301240(int param_1,undefined4 param_2,int param_3,int param_4)

{
  FUN_802faa98((int *)(param_1 + 8),param_3,param_4,0x28);
  return 1;
}



// ===== 80301334 FUN_80301334 =====

undefined4 * FUN_80301334(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == 0x28) {
    puVar1 = FUN_802facac((undefined4 *)(param_1 + 8));
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[6] = 0;
      *(undefined1 *)(puVar1 + 7) = 1;
      *(undefined1 *)((int)puVar1 + 0x1d) = 0x80;
      *(undefined1 *)((int)puVar1 + 0x1e) = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
    }
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}



// ===== 803013b4 FUN_803013b4 =====

void FUN_803013b4(void)

{
  FUN_80300c54((undefined4 *)&DAT_805486f4);
  FUN_802551b8(&DAT_805486f4,FUN_803010dc,(undefined4 *)&DAT_805486e8);
  return;
}



// ===== 8030141c FUN_8030141c =====

void FUN_8030141c(undefined4 *param_1)

{
  *param_1 = &DAT_8039d550;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0x2f;
  *(undefined1 *)((int)param_1 + 9) = 0;
  return;
}



// ===== 80301440 FUN_80301440 =====

int FUN_80301440(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80301480 FUN_80301480 =====

uint FUN_80301480(int param_1)

{
  return (-*(uint *)(param_1 + 4) | *(uint *)(param_1 + 4)) >> 0x1f;
}



// ===== 80301494 FUN_80301494 =====

void FUN_80301494(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



// ===== 8030149c FUN_8030149c =====

void FUN_8030149c(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 0x2f;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}



// ===== 803014b4 FUN_803014b4 =====

void FUN_803014b4(int param_1)

{
  FUN_803023fc(*(int *)(param_1 + 4));
  return;
}



// ===== 803014bc FUN_803014bc =====

void FUN_803014bc(int param_1)

{
  FUN_8030243c(*(int *)(param_1 + 4));
  return;
}



// ===== 803014c4 FUN_803014c4 =====

void FUN_803014c4(int param_1)

{
  FUN_8030247c(*(int *)(param_1 + 4));
  return;
}



// ===== 803014dc FUN_803014dc =====

void FUN_803014dc(int param_1,uint param_2)

{
  FUN_803024c0(*(int *)(param_1 + 4),param_2);
  return;
}



// ===== 803014e4 FUN_803014e4 =====

void FUN_803014e4(int param_1,uint param_2)

{
  FUN_80301af8(*(int *)(param_1 + 4),param_2);
  return;
}



// ===== 803014ec FUN_803014ec =====

void FUN_803014ec(int param_1,uint param_2,undefined4 *param_3)

{
  FUN_80301be8(*(int *)(param_1 + 4),param_2,param_3);
  return;
}



// ===== 803014f4 FUN_803014f4 =====

void FUN_803014f4(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4,undefined2 param_5
                 )

{
  FUN_80301d10(*(int *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



// ===== 803014fc FUN_803014fc =====

void FUN_803014fc(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4,undefined2 param_5
                 )

{
  FUN_80301df4(*(int *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



// ===== 80301504 FUN_80301504 =====

void FUN_80301504(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4,undefined2 param_5
                 )

{
  FUN_80301ef8(*(int *)(param_1 + 4),param_2,param_3,param_4,param_5);
  return;
}



// ===== 8030150c FUN_8030150c =====

bool FUN_8030150c(int param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  
  bVar1 = FUN_80302078(*(int *)(param_1 + 4),param_2,param_3);
  return bVar1;
}



// ===== 80301514 FUN_80301514 =====

bool FUN_80301514(int param_1,uint *param_2)

{
  bool bVar1;
  
  bVar1 = FUN_80302378(*(int *)(param_1 + 4),param_2);
  return bVar1;
}



// ===== 8030151c FUN_8030151c =====

bool FUN_8030151c(int param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  
  bVar1 = FUN_80301fcc(*(int *)(param_1 + 4),param_2,param_3);
  return bVar1;
}



// ===== 80301524 FUN_80301524 =====

void FUN_80301524(int param_1,uint param_2,undefined4 *param_3)

{
  FUN_80302130(*(int *)(param_1 + 4),param_2,param_3);
  return;
}



// ===== 8030152c FUN_8030152c =====

void FUN_8030152c(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  FUN_80302240(*(int *)(param_1 + 4),param_2,param_3,param_4);
  return;
}



// ===== 80301534 FUN_80301534 =====

void FUN_80301534(int param_1,uint param_2,undefined4 *param_3)

{
  FUN_80302578(*(int *)(param_1 + 4),param_2,param_3);
  return;
}



// ===== 8030153c FUN_8030153c =====

void FUN_8030153c(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  FUN_80302678(*(int *)(param_1 + 4),param_2,param_3,param_4);
  return;
}



// ===== 80301544 FUN_80301544 =====

void FUN_80301544(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint local_268;
  uint local_264;
  undefined4 local_260 [2];
  char *local_258;
  undefined4 uStack_250;
  int local_24c;
  undefined4 local_248;
  undefined4 uStack_238;
  char *local_234;
  int local_230;
  char acStack_220 [256];
  char acStack_120 [288];
  
  uVar4 = FUN_80255a04();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  iVar2 = FUN_80302578(piVar1[1],(uint)uVar4,local_260);
  if (iVar2 != 0) {
    if (local_258 == (char *)0x0) {
      iVar2 = FUN_80302678(piVar1[1],(uint)uVar4,0,&local_268);
      if (((iVar2 != 0) && (iVar2 = FUN_80302130(piVar1[1],local_268,&uStack_238), iVar2 != 0)) &&
         (iVar2 = FUN_80302240(piVar1[1],local_268,local_264,&uStack_250), iVar2 != 0)) {
        if (local_234 == (char *)0x0) {
          (**(code **)(*piVar1 + 0x18))(piVar1,param_3,param_4,local_230 + local_24c,local_248);
        }
        else {
          if (*local_234 != '/') {
            iVar2 = FUN_802550d4((int)local_234);
            iVar3 = FUN_802550d4((int)(piVar1 + 2));
            if (0xff < (uint)(iVar2 + iVar3)) goto LAB_80301754;
            FUN_8025bdf4((int)acStack_220,(int)(piVar1 + 2),iVar3 + 1);
            FUN_8025be64((int)acStack_220,(int)local_234,iVar2 + 1);
            local_234 = acStack_220;
          }
          (**(code **)(*piVar1 + 0x1c))
                    (piVar1,param_3,param_4,local_234,local_230 + local_24c,local_248);
        }
      }
    }
    else {
      if (*local_258 != '/') {
        iVar2 = FUN_802550d4((int)local_258);
        iVar3 = FUN_802550d4((int)(piVar1 + 2));
        if (0xff < (uint)(iVar2 + iVar3)) goto LAB_80301754;
        FUN_8025bdf4((int)acStack_120,(int)(piVar1 + 2),iVar3 + 1);
        FUN_8025be64((int)acStack_120,(int)local_258,iVar2 + 1);
        local_258 = acStack_120;
      }
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_3,param_4,local_258,0,local_260[0]);
    }
  }
LAB_80301754:
  FUN_80255a50();
  return;
}



// ===== 8030176c FUN_8030176c =====

void FUN_8030176c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_138;
  char *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  char acStack_120 [288];
  
  uVar4 = FUN_80255a04();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  iVar2 = FUN_80302130(piVar1[1],(uint)uVar4,&uStack_138);
  if (iVar2 != 0) {
    if (local_134 == (char *)0x0) {
      (**(code **)(*piVar1 + 0x18))(piVar1,param_3,param_4,local_130,local_12c);
    }
    else {
      if (*local_134 != '/') {
        iVar2 = FUN_802550d4((int)local_134);
        iVar3 = FUN_802550d4((int)(piVar1 + 2));
        if (0xff < (uint)(iVar2 + iVar3)) goto LAB_8030186c;
        FUN_8025bdf4((int)acStack_120,(int)(piVar1 + 2),iVar3 + 1);
        FUN_8025be64((int)acStack_120,(int)local_134,iVar2 + 1);
        local_134 = acStack_120;
      }
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_3,param_4,local_134,local_130,local_12c);
    }
  }
LAB_8030186c:
  FUN_80255a50();
  return;
}



// ===== 80301884 FUN_80301884 =====

void FUN_80301884(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_138;
  char *local_134;
  undefined4 local_128;
  undefined4 local_124;
  char acStack_120 [288];
  
  uVar4 = FUN_80255a04();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  iVar2 = FUN_80302130(piVar1[1],(uint)uVar4,&uStack_138);
  if (iVar2 != 0) {
    if (local_134 == (char *)0x0) {
      (**(code **)(*piVar1 + 0x18))(piVar1,param_3,param_4,local_128,local_124);
    }
    else {
      if (*local_134 != '/') {
        iVar2 = FUN_802550d4((int)local_134);
        iVar3 = FUN_802550d4((int)(piVar1 + 2));
        if (0xff < (uint)(iVar2 + iVar3)) goto LAB_80301984;
        FUN_8025bdf4((int)acStack_120,(int)(piVar1 + 2),iVar3 + 1);
        FUN_8025be64((int)acStack_120,(int)local_134,iVar2 + 1);
        local_134 = acStack_120;
      }
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_3,param_4,local_134,local_128,local_124);
    }
  }
LAB_80301984:
  FUN_80255a50();
  return;
}



// ===== 8030199c FUN_8030199c =====

void FUN_8030199c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_802550d4(param_2);
  iVar2 = iVar1;
  if (*(char *)(param_2 + iVar1 + -1) != '/') {
    *(undefined1 *)(param_1 + iVar1 + 8) = 0x2f;
    iVar2 = iVar1 + 1;
  }
  *(undefined1 *)(param_1 + iVar2 + 8) = 0;
  FUN_8025bdf4(param_1 + 8,param_2,iVar1);
  return;
}



// ===== 80301a18 FUN_80301a18 =====

void FUN_80301a18(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



// ===== 80301a3c FUN_80301a3c =====

void FUN_80301a3c(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (*param_2 == 0x52534152) {
    uVar1 = (uint)*(ushort *)((int)param_2 + 6);
    if (uVar1 < 0x100) {
      uVar1 = 0;
    }
    else {
      uVar1 = (~uVar1 | 0x104) - (0x104 - uVar1 >> 1) >> 0x1f;
    }
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    iVar10 = param_2[1];
    iVar9 = param_2[2];
    iVar8 = param_2[3];
    iVar7 = param_2[4];
    iVar6 = param_2[5];
    iVar5 = param_2[6];
    iVar4 = param_2[7];
    iVar3 = param_2[8];
    iVar2 = param_2[9];
    *param_1 = *param_2;
    param_1[1] = iVar10;
    param_1[2] = iVar9;
    param_1[3] = iVar8;
    param_1[4] = iVar7;
    param_1[5] = iVar6;
    param_1[6] = iVar5;
    param_1[7] = iVar4;
    param_1[8] = iVar3;
    param_1[9] = iVar2;
  }
  return;
}



// ===== 80301aec FUN_80301aec =====

void FUN_80301aec(int param_1,int param_2)

{
  *(int *)(param_1 + 0x28) = param_2 + 8;
  return;
}



// ===== 80301af8 FUN_80301af8 =====

undefined4 FUN_80301af8(int param_1,uint param_2)

{
  byte bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  
  pbVar5 = *(byte **)(param_1 + 0x28);
  puVar2 = (uint *)FUN_8030e93c((uint)*pbVar5,*(int *)(pbVar5 + 4),(int)pbVar5);
  if (puVar2 == (uint *)0x0) {
    uVar3 = 0;
  }
  else if (param_2 < *puVar2) {
    if (*(ushort *)(param_1 + 6) < 0x101) {
      bVar1 = *(byte *)((int)puVar2 + param_2 * 8 + 5);
    }
    else {
      iVar4 = FUN_8030e93c((uint)*(byte *)(puVar2 + param_2 * 2 + 1),puVar2[param_2 * 2 + 2],
                           *(int *)(param_1 + 0x28));
      if (iVar4 == 0) {
        return 0;
      }
      bVar1 = *(byte *)(iVar4 + 0x16);
    }
    if (bVar1 == 2) {
      uVar3 = 2;
    }
    else {
      if (bVar1 < 2) {
        if (bVar1 != 0) {
          return 1;
        }
      }
      else if (bVar1 < 4) {
        return 3;
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 80301be8 FUN_80301be8 =====

undefined4 FUN_80301be8(int param_1,uint param_2,undefined4 *param_3)

{
  ushort uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  
  pbVar5 = *(byte **)(param_1 + 0x28);
  puVar2 = (uint *)FUN_8030e93c((uint)*pbVar5,*(int *)(pbVar5 + 4),(int)pbVar5);
  if (puVar2 == (uint *)0x0) {
    iVar3 = 0;
  }
  else if (param_2 < *puVar2) {
    if (*(ushort *)(param_1 + 6) < 0x101) {
      iVar3 = puVar2[param_2 * 2 + 2] + *(int *)(param_1 + 0x28);
    }
    else {
      iVar3 = FUN_8030e93c((uint)*(byte *)(puVar2 + param_2 * 2 + 1),puVar2[param_2 * 2 + 2],
                           *(int *)(param_1 + 0x28));
    }
  }
  else {
    iVar3 = 0;
  }
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 6);
    *param_3 = *(undefined4 *)(iVar3 + 4);
    param_3[1] = *(undefined4 *)(iVar3 + 8);
    param_3[2] = (uint)*(byte *)(iVar3 + 0x2a);
    param_3[3] = (uint)*(byte *)(iVar3 + 0x15);
    param_3[4] = (uint)*(byte *)(iVar3 + 0x14);
    param_3[5] = (uint)*(byte *)(iVar3 + 0x17);
    if (uVar1 < 0x102) {
      param_3[6] = 1;
      param_3[7] = 0;
    }
    else {
      param_3[6] = (uint)*(byte *)(iVar3 + 0x28);
      param_3[7] = (uint)*(byte *)(iVar3 + 0x29);
    }
    uVar4 = 1;
  }
  return uVar4;
}



// ===== 80301d10 FUN_80301d10 =====

undefined4
FUN_80301d10(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4,undefined2 param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte local_18 [4];
  int local_14;
  
  iVar2 = FUN_80301af8(param_1,param_2);
  if (iVar2 == 1) {
    iVar2 = FUN_803028e0(param_1,param_2,local_18,param_4,param_5);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_8030e93c((uint)local_18[0],local_14,*(int *)(param_1 + 0x28));
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 6);
    *param_3 = *puVar3;
    param_3[1] = puVar3[1];
    param_3[3] = (uint)*(byte *)(puVar3 + 3);
    param_3[2] = puVar3[2];
    if (uVar1 < 0x103) {
      *(undefined1 *)(param_3 + 4) = 0;
    }
    else {
      *(byte *)(param_3 + 4) = (byte)(-(uint)*(byte *)((int)puVar3 + 0xd) >> 0x1f);
    }
    uVar4 = 1;
  }
  return uVar4;
}



// ===== 80301df4 FUN_80301df4 =====

undefined4
FUN_80301df4(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4,undefined2 param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  byte local_18 [4];
  int local_14;
  
  iVar2 = FUN_80301af8(param_1,param_2);
  if (iVar2 == 2) {
    iVar2 = FUN_803028e0(param_1,param_2,local_18,param_4,param_5);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_8030e93c((uint)local_18[0],local_14,*(int *)(param_1 + 0x28));
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 6);
    *param_3 = *puVar3;
    *(undefined2 *)((int)param_3 + 6) = *(undefined2 *)((int)puVar3 + 6);
    if (uVar1 < 0x104) {
      *(undefined2 *)(param_3 + 1) = 0;
      for (uVar5 = (uint)*(ushort *)(puVar3 + 1); uVar5 != 0; uVar5 = uVar5 >> 1) {
        if ((uVar5 & 1) == 0) {
          if (uVar5 != 0) {
            return 0;
          }
        }
        else {
          *(short *)(param_3 + 1) = *(short *)(param_3 + 1) + 1;
        }
      }
    }
    else {
      *(undefined2 *)(param_3 + 1) = *(undefined2 *)(puVar3 + 1);
    }
    uVar4 = 1;
  }
  return uVar4;
}



// ===== 80301ef8 FUN_80301ef8 =====

undefined4
FUN_80301ef8(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4,undefined2 param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte local_18 [4];
  int local_14;
  
  iVar2 = FUN_80301af8(param_1,param_2);
  if (iVar2 == 3) {
    iVar2 = FUN_803028e0(param_1,param_2,local_18,param_4,param_5);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_8030e93c((uint)local_18[0],local_14,*(int *)(param_1 + 0x28));
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 6);
    *param_3 = *puVar3;
    param_3[1] = (uint)*(byte *)(puVar3 + 2);
    if (uVar1 < 0x103) {
      *(undefined1 *)(param_3 + 2) = 0;
    }
    else {
      *(byte *)(param_3 + 2) = (byte)(-(uint)*(byte *)((int)puVar3 + 9) >> 0x1f);
    }
    uVar4 = 1;
  }
  return uVar4;
}



// ===== 80301fcc FUN_80301fcc =====

bool FUN_80301fcc(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar2 + 8),*(int *)(iVar2 + 0xc),iVar2);
  if (puVar1 == (uint *)0x0) {
    iVar2 = 0;
  }
  else if (param_2 < *puVar1) {
    iVar2 = FUN_8030e93c((uint)*(byte *)(puVar1 + param_2 * 2 + 1),puVar1[param_2 * 2 + 2],
                         *(int *)(param_1 + 0x28));
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 != 0) {
    *param_3 = *(undefined4 *)(iVar2 + 4);
  }
  return iVar2 != 0;
}



// ===== 80302078 FUN_80302078 =====

bool FUN_80302078(int param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar2 + 0x10),*(int *)(iVar2 + 0x14),iVar2);
  if (puVar1 == (uint *)0x0) {
    iVar2 = 0;
  }
  else if (param_2 < *puVar1) {
    iVar2 = FUN_8030e93c((uint)*(byte *)(puVar1 + param_2 * 2 + 1),puVar1[param_2 * 2 + 2],
                         *(int *)(param_1 + 0x28));
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 != 0) {
    *param_3 = (uint)*(byte *)(iVar2 + 4);
    param_3[1] = *(uint *)(iVar2 + 8);
  }
  return iVar2 != 0;
}



// ===== 80302130 FUN_80302130 =====

undefined4 FUN_80302130(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar5 + 0x20),*(int *)(iVar5 + 0x24),iVar5);
  if (puVar1 == (uint *)0x0) {
    iVar5 = 0;
  }
  else if (param_2 < *puVar1) {
    iVar5 = FUN_8030e93c((uint)*(byte *)(puVar1 + param_2 * 2 + 1),puVar1[param_2 * 2 + 2],
                         *(int *)(param_1 + 0x28));
  }
  else {
    iVar5 = 0;
  }
  if (iVar5 == 0) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)
             FUN_8030e93c((uint)*(byte *)(iVar5 + 0x20),*(int *)(iVar5 + 0x24),
                          *(int *)(param_1 + 0x28));
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      iVar4 = FUN_8030e93c((uint)*(byte *)(iVar5 + 8),*(int *)(iVar5 + 0xc),*(int *)(param_1 + 0x28)
                          );
      param_3[1] = iVar4;
      uVar2 = 1;
      param_3[2] = *(undefined4 *)(iVar5 + 0x10);
      param_3[3] = *(undefined4 *)(iVar5 + 0x14);
      param_3[4] = *(undefined4 *)(iVar5 + 0x18);
      param_3[5] = *(undefined4 *)(iVar5 + 0x1c);
      *param_3 = *puVar3;
    }
  }
  return uVar2;
}



// ===== 80302240 FUN_80302240 =====

undefined4 FUN_80302240(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar4 + 0x20),*(int *)(iVar4 + 0x24),iVar4);
  if (puVar1 == (uint *)0x0) {
    iVar4 = 0;
  }
  else if (param_2 < *puVar1) {
    iVar4 = FUN_8030e93c((uint)*(byte *)(puVar1 + param_2 * 2 + 1),puVar1[param_2 * 2 + 2],
                         *(int *)(param_1 + 0x28));
  }
  else {
    iVar4 = 0;
  }
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar4 + 0x20),*(int *)(iVar4 + 0x24),
                                  *(int *)(param_1 + 0x28));
    if (puVar1 == (uint *)0x0) {
      uVar2 = 0;
    }
    else if (param_3 < *puVar1) {
      puVar3 = (undefined4 *)
               FUN_8030e93c((uint)*(byte *)(puVar1 + param_3 * 2 + 1),puVar1[param_3 * 2 + 2],
                            *(int *)(param_1 + 0x28));
      if (puVar3 == (undefined4 *)0x0) {
        uVar2 = 0;
      }
      else {
        *param_4 = *puVar3;
        param_4[1] = puVar3[1];
        param_4[2] = puVar3[2];
        param_4[3] = puVar3[3];
        uVar2 = 1;
        param_4[4] = puVar3[4];
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 80302378 FUN_80302378 =====

bool FUN_80302378(int param_1,uint *param_2)

{
  ushort *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x28);
  puVar1 = (ushort *)FUN_8030e93c((uint)*(byte *)(iVar2 + 0x28),*(int *)(iVar2 + 0x2c),iVar2);
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*puVar1;
    param_2[1] = (uint)puVar1[1];
    param_2[2] = (uint)puVar1[2];
    param_2[3] = (uint)puVar1[3];
    param_2[4] = (uint)puVar1[4];
    param_2[5] = (uint)puVar1[5];
    param_2[6] = (uint)puVar1[6];
  }
  return param_2 != (uint *)0x0;
}



// ===== 803023fc FUN_803023fc =====

undefined4 FUN_803023fc(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  byte *pbVar3;
  
  pbVar3 = *(byte **)(param_1 + 0x28);
  puVar1 = (undefined4 *)FUN_8030e93c((uint)*pbVar3,*(int *)(pbVar3 + 4),(int)pbVar3);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  return uVar2;
}



// ===== 8030243c FUN_8030243c =====

undefined4 FUN_8030243c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x28);
  puVar1 = (undefined4 *)FUN_8030e93c((uint)*(byte *)(iVar3 + 0x10),*(int *)(iVar3 + 0x14),iVar3);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  return uVar2;
}



// ===== 8030247c FUN_8030247c =====

int FUN_8030247c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x28);
  piVar1 = (int *)FUN_8030e93c((uint)*(byte *)(iVar2 + 0x20),*(int *)(iVar2 + 0x24),iVar2);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar1 + -1;
  }
  return iVar2;
}



// ===== 803024c0 FUN_803024c0 =====

undefined4 FUN_803024c0(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*pbVar4,*(int *)(pbVar4 + 4),(int)pbVar4);
  if (puVar1 == (uint *)0x0) {
    iVar2 = 0;
  }
  else if (param_2 < *puVar1) {
    if (*(ushort *)(param_1 + 6) < 0x101) {
      iVar2 = puVar1[param_2 * 2 + 2] + *(int *)(param_1 + 0x28);
    }
    else {
      iVar2 = FUN_8030e93c((uint)*(byte *)(puVar1 + param_2 * 2 + 1),puVar1[param_2 * 2 + 2],
                           *(int *)(param_1 + 0x28));
    }
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar2 + 0x20);
  }
  return uVar3;
}



// ===== 80302578 FUN_80302578 =====

undefined4 FUN_80302578(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar5 + 0x18),*(int *)(iVar5 + 0x1c),iVar5);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else if (param_2 < *puVar1) {
    puVar3 = (undefined4 *)
             FUN_8030e93c((uint)*(byte *)(puVar1 + param_2 * 2 + 1),puVar1[param_2 * 2 + 2],
                          *(int *)(param_1 + 0x28));
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      puVar4 = (undefined4 *)
               FUN_8030e93c((uint)*(byte *)(puVar3 + 5),puVar3[6],*(int *)(param_1 + 0x28));
      if (puVar4 == (undefined4 *)0x0) {
        uVar2 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x28);
        *param_3 = *puVar3;
        param_3[1] = puVar3[1];
        iVar5 = FUN_8030e93c((uint)*(byte *)(puVar3 + 3),puVar3[4],iVar5);
        param_3[2] = iVar5;
        uVar2 = 1;
        param_3[3] = *puVar4;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80302678 FUN_80302678 =====

undefined4 FUN_80302678(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x28);
  puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar4 + 0x18),*(int *)(iVar4 + 0x1c),iVar4);
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else if (param_2 < *puVar1) {
    iVar4 = FUN_8030e93c((uint)*(byte *)(puVar1 + param_2 * 2 + 1),puVar1[param_2 * 2 + 2],
                         *(int *)(param_1 + 0x28));
    if (iVar4 == 0) {
      uVar2 = 0;
    }
    else {
      puVar1 = (uint *)FUN_8030e93c((uint)*(byte *)(iVar4 + 0x14),*(int *)(iVar4 + 0x18),
                                    *(int *)(param_1 + 0x28));
      if (puVar1 == (uint *)0x0) {
        uVar2 = 0;
      }
      else if (param_3 < *puVar1) {
        puVar3 = (undefined4 *)
                 FUN_8030e93c((uint)*(byte *)(puVar1 + param_3 * 2 + 1),puVar1[param_3 * 2 + 2],
                              *(int *)(param_1 + 0x28));
        if (puVar3 == (undefined4 *)0x0) {
          uVar2 = 0;
        }
        else {
          *param_4 = *puVar3;
          uVar2 = 1;
          param_4[1] = puVar3[1];
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80302798 FUN_80302798 =====

uint FUN_80302798(int param_1,uint *param_2,uint *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  if (param_2 == (uint *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *param_2;
    if (uVar2 < param_2[1]) {
      iVar3 = FUN_802550d4((int)param_3);
      while ((param_2[uVar2 * 5 + 2] & 0x10000) == 0) {
        uVar1 = *(ushort *)((int)param_2 + uVar2 * 0x14 + 10);
        iVar4 = (int)(uint)uVar1 >> 3;
        if ((iVar4 < iVar3) && ((1 << 7 - (uVar1 & 7) & (int)*(char *)((int)param_3 + iVar4)) != 0))
        {
          uVar2 = param_2[uVar2 * 5 + 4];
        }
        else {
          uVar2 = param_2[uVar2 * 5 + 3];
        }
      }
      if (param_2[uVar2 * 5 + 5] == 0xffffffff) {
        puVar5 = (uint *)0x0;
      }
      else if (*(int *)(param_1 + 0x30) == 0) {
        puVar5 = (uint *)0x0;
      }
      else {
        iVar3 = *(int *)(*(int *)(param_1 + 0x30) + param_2[uVar2 * 5 + 5] * 4 + 4);
        if (iVar3 == 0) {
          puVar5 = (uint *)0x0;
        }
        else {
          puVar5 = (uint *)(iVar3 + *(int *)(param_1 + 0x2c));
        }
      }
      iVar3 = FUN_8025beb0(param_3,puVar5);
      if (iVar3 == 0) {
        uVar2 = param_2[uVar2 * 5 + 6];
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}



// ===== 803028e0 FUN_803028e0 =====

undefined4
FUN_803028e0(int param_1,uint param_2,undefined1 *param_3,undefined4 param_4,undefined2 param_5)

{
  undefined1 uVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar6 = *(byte **)(param_1 + 0x28);
  puVar2 = (uint *)FUN_8030e93c((uint)*pbVar6,*(int *)(pbVar6 + 4),(int)pbVar6);
  if (puVar2 == (uint *)0x0) {
    uVar3 = 0;
  }
  else if (param_2 < *puVar2) {
    if (*(ushort *)(param_1 + 6) < 0x101) {
      uVar3 = 1;
      uVar5 = puVar2[param_2 * 2 + 2];
      uVar1 = *(undefined1 *)((int)puVar2 + param_2 * 8 + 5);
      *param_3 = *(undefined1 *)(puVar2 + param_2 * 2 + 1);
      param_3[1] = uVar1;
      *(undefined2 *)(param_3 + 2) = param_5;
      *(uint *)(param_3 + 4) = uVar5 + 0x1c;
    }
    else {
      iVar4 = FUN_8030e93c((uint)*(byte *)(puVar2 + param_2 * 2 + 1),puVar2[param_2 * 2 + 2],
                           *(int *)(param_1 + 0x28));
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        *param_3 = *(undefined1 *)(iVar4 + 0x18);
        param_3[1] = *(undefined1 *)(iVar4 + 0x19);
        *(undefined2 *)(param_3 + 2) = *(undefined2 *)(iVar4 + 0x1a);
        uVar3 = 1;
        *(undefined4 *)(param_3 + 4) = *(undefined4 *)(iVar4 + 0x1c);
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 803029e0 FUN_803029e0 =====

undefined4 * FUN_803029e0(undefined4 *param_1,undefined4 param_2)

{
  param_1[6] = param_2;
  param_1[0x87] = 0;
  FUN_8022d534(param_1);
  return param_1;
}



// ===== 80302a1c FUN_80302a1c =====

int FUN_80302a1c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80302a5c FUN_80302a5c =====

/* WARNING: Removing unreachable block (ram,0x80302aac) */
/* WARNING: Removing unreachable block (ram,0x80302d28) */

void FUN_80302a5c(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,uint param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 auStack_48 [5];
  int local_34;
  
  uVar10 = FUN_802559fc();
  piVar1 = (int *)((ulonglong)uVar10 >> 0x20);
  uVar8 = (uint)uVar10;
  FUN_8022d56c(piVar1);
  piVar2 = (int *)FUN_8030176c(piVar1[6],uVar8,piVar1 + 7,0x200);
  if (piVar2 == (int *)0x0) {
    FUN_8022d648(piVar1);
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x50))();
    if ((iVar3 == 0) || (iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2), iVar3 == 0)) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x10))(piVar2);
      }
      FUN_8022d648(piVar1);
    }
    else {
      uVar4 = (**(code **)(*piVar2 + 0x40))(piVar2);
      iVar3 = (**(code **)(*param_3 + 0xc))(param_3,uVar4);
      if (iVar3 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x10))(piVar2);
        }
        FUN_8022d648(piVar1);
      }
      else {
        piVar1[0x87] = (int)piVar2;
        if (param_5 == 0) {
          uVar4 = (**(code **)(*piVar2 + 0x40))(piVar2);
          iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,iVar3,uVar4);
          if (iVar3 < 0) {
            piVar1[0x87] = 0;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 0x10))(piVar2);
            }
            FUN_8022d648(piVar1);
            goto LAB_80303018;
          }
        }
        else {
          uVar9 = (**(code **)(*piVar2 + 0x40))(piVar2);
          while (uVar9 != 0) {
            uVar5 = param_5;
            if (uVar9 < param_5) {
              uVar5 = uVar9;
            }
            uVar5 = (**(code **)(*piVar2 + 0x14))(piVar2,iVar3,uVar5);
            if ((int)uVar5 < 0) {
              piVar1[0x87] = 0;
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x10))(piVar2);
              }
              FUN_8022d648(piVar1);
              goto LAB_80303018;
            }
            if (uVar5 < uVar9) {
              uVar9 = uVar9 - uVar5;
              iVar3 = iVar3 + uVar5;
            }
            else {
              uVar9 = 0;
            }
          }
        }
        piVar1[0x87] = 0;
        iVar3 = FUN_80301524(piVar1[6],uVar8,auStack_48);
        if (iVar3 == 0) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x10))(piVar2);
          }
          FUN_8022d648(piVar1);
        }
        else {
          if (local_34 == 0) {
            if (param_4 != (int *)0x0) {
              *param_4 = 0;
            }
          }
          else {
            piVar6 = (int *)FUN_80301884(piVar1[6],uVar8,piVar1 + 7,0x200);
            if (piVar6 == (int *)0x0) {
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x10))(piVar2);
              }
              FUN_8022d648(piVar1);
              goto LAB_80303018;
            }
            iVar3 = (**(code **)(*piVar6 + 0x50))();
            if ((iVar3 == 0) || (iVar3 = (**(code **)(*piVar6 + 0x2c))(piVar6), iVar3 == 0)) {
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 0x10))(piVar6);
              }
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x10))(piVar2);
              }
              FUN_8022d648(piVar1);
              goto LAB_80303018;
            }
            uVar4 = (**(code **)(*piVar6 + 0x40))(piVar6);
            iVar3 = (**(code **)(*param_3 + 0xc))(param_3,uVar4);
            if (iVar3 == 0) {
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 0x10))(piVar6);
              }
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x10))(piVar2);
              }
              FUN_8022d648(piVar1);
              goto LAB_80303018;
            }
            piVar1[0x87] = (int)piVar6;
            if (param_5 == 0) {
              uVar4 = (**(code **)(*piVar6 + 0x40))(piVar6);
              iVar7 = (**(code **)(*piVar6 + 0x14))(piVar6,iVar3,uVar4);
              if (iVar7 < 0) {
                piVar1[0x87] = 0;
                if (piVar6 != (int *)0x0) {
                  (**(code **)(*piVar6 + 0x10))(piVar6);
                }
                if (piVar2 != (int *)0x0) {
                  (**(code **)(*piVar2 + 0x10))(piVar2);
                }
                FUN_8022d648(piVar1);
                goto LAB_80303018;
              }
            }
            else {
              uVar8 = (**(code **)(*piVar6 + 0x40))(piVar6);
              iVar7 = iVar3;
              while (uVar8 != 0) {
                uVar9 = param_5;
                if (uVar8 < param_5) {
                  uVar9 = uVar8;
                }
                uVar9 = (**(code **)(*piVar6 + 0x14))(piVar6,iVar7,uVar9);
                if ((int)uVar9 < 0) {
                  piVar1[0x87] = 0;
                  if (piVar6 != (int *)0x0) {
                    (**(code **)(*piVar6 + 0x10))(piVar6);
                  }
                  if (piVar2 != (int *)0x0) {
                    (**(code **)(*piVar2 + 0x10))(piVar2);
                  }
                  FUN_8022d648(piVar1);
                  goto LAB_80303018;
                }
                if (uVar9 < uVar8) {
                  uVar8 = uVar8 - uVar9;
                  iVar7 = iVar7 + uVar9;
                }
                else {
                  uVar8 = 0;
                }
              }
            }
            piVar1[0x87] = 0;
            if (param_4 != (int *)0x0) {
              *param_4 = iVar3;
            }
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 0x10))(piVar6);
            }
          }
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x10))(piVar2);
          }
          FUN_8022d648(piVar1);
        }
      }
    }
  }
LAB_80303018:
  FUN_80255a48();
  return;
}



// ===== 80303030 FUN_80303030 =====

int * FUN_80303030(int *param_1)

{
  int *piVar1;
  
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = (int)&DAT_8039d570;
  param_1[3] = (int)&DAT_8039d584;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = (int)&DAT_8039d5b0;
  param_1[8] = (int)param_1;
  param_1[9] = (int)&DAT_8039d5a0;
  param_1[10] = (int)param_1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = (int)(param_1 + 0x12);
  param_1[0x13] = (int)(param_1 + 0x12);
  FUN_8022d534(param_1 + 0x14);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = (int)(param_1 + 0x1c);
  param_1[0x1d] = (int)(param_1 + 0x1c);
  FUN_8022d534(param_1 + 0x1e);
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = (int)(param_1 + 0x26);
  param_1[0x27] = (int)(param_1 + 0x26);
  FUN_8022d534(param_1 + 0x28);
  param_1[0x2e] = (int)&DAT_8039d408;
  param_1[0x2f] = (int)(param_1 + 0x37);
  param_1[0x30] = 0;
  param_1[0x37] = (int)&DAT_8039d3e8;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  piVar1 = FUN_802f85a0();
  FUN_802f8684(piVar1,param_1);
  return param_1;
}



// ===== 80303164 FUN_80303164 =====

int FUN_80303164(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 803031a4 FUN_803031a4 =====

int FUN_803031a4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80303204 FUN_80303204 =====

int * FUN_80303204(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8030327c FUN_8030327c =====

int * FUN_8030327c(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 803032f4 FUN_803032f4 =====

int * FUN_803032f4(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8030334c FUN_8030334c =====

int * FUN_8030334c(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    param_1[2] = (int)&DAT_8039d570;
    param_1[3] = (int)&DAT_8039d584;
    piVar1 = FUN_802f85a0();
    thunk_FUN_802debd0(piVar1,param_1);
    if (param_1 != (int *)0xffffff70) {
      if (param_1 + 0x25 != (int *)0x0) {
        FUN_802dea2c(param_1 + 0x25,0);
      }
    }
    if (param_1 != (int *)0xffffff98) {
      if (param_1 + 0x1b != (int *)0x0) {
        FUN_802dea2c(param_1 + 0x1b,0);
      }
    }
    if ((param_1 != (int *)0xffffffc0) && (param_1 + 0x11 != (int *)0x0)) {
      FUN_802dea2c(param_1 + 0x11,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80303404 FUN_80303404 =====

void FUN_80303404(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                 uint param_6)

{
  int iVar1;
  char cVar3;
  int iVar2;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  uint auStack_58 [4];
  uint local_48;
  uint auStack_3c [4];
  int local_2c;
  
  uVar7 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)uVar7;
  cVar3 = FUN_8030679c();
  if ((cVar3 != '\0') && (iVar2 = FUN_8030368c(iVar1,iVar5,param_3,param_4), iVar2 != 0)) {
    bVar4 = FUN_80301514(iVar5,auStack_3c);
    iVar2 = 0;
    if (bVar4) {
      iVar2 = local_2c;
    }
    if (param_6 < (uint)(iVar2 * 0xa000)) {
      bVar4 = false;
    }
    else {
      bVar4 = FUN_80301514(iVar5,auStack_58);
      uVar6 = 0;
      if (bVar4) {
        uVar6 = local_48;
      }
      FUN_80306e44(iVar1 + 0xc4,param_5,param_6,uVar6);
      bVar4 = true;
    }
    if (bVar4) {
      *(int *)(iVar1 + 0x2c) = iVar1 + 0xb8;
    }
  }
  FUN_80255a54();
  return;
}



// ===== 80303508 FUN_80303508 =====

int FUN_80303508(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_1c;
  
  uVar1 = FUN_803014bc(param_2);
  iVar4 = uVar1 * 0x5c;
  for (uVar5 = 0; uVar5 < uVar1; uVar5 = uVar5 + 1) {
    bVar3 = FUN_8030150c(param_2,uVar5,&local_38);
    if (bVar3) {
      uVar6 = local_38;
      if (0 < (int)local_38) {
        do {
          if (local_34 != 0) {
            iVar4 = (iVar4 + 0x3fU & 0xffffffe0) + (local_34 + 3U & 0xfffffffc);
          }
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
    }
  }
  iVar2 = FUN_803014c4(param_2);
  iVar4 = iVar4 + iVar2 * 8 + 4;
  bVar3 = FUN_80301514(param_2,&local_30);
  if (bVar3) {
    iVar4 = iVar4 + local_30 * 0x4c0 + local_28 * 0x10c0 + local_1c * 0x240 + local_2c * 0xf8;
  }
  return iVar4;
}



// ===== 80303640 FUN_80303640 =====

int FUN_80303640(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint auStack_28 [4];
  int local_18;
  
  bVar1 = FUN_80301514(param_2,auStack_28);
  iVar2 = 0;
  if (bVar1) {
    iVar2 = local_18;
  }
  return iVar2 * 0xa000;
}



// ===== 8030368c FUN_8030368c =====

void FUN_8030368c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_30;
  
  uVar10 = FUN_802559fc();
  iVar1 = (int)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  iVar9 = param_3 + param_4;
  local_48 = param_3;
  iVar2 = FUN_803039f0(iVar1,iVar6,&local_48,iVar9);
  if (iVar2 != 0) {
    iVar2 = FUN_803014c4(iVar6);
    uVar7 = iVar2 * 8 + local_48 + 7 & 0xfffffffc;
    if ((int)(uVar7 - iVar9) < 1) {
      *(uint *)(iVar1 + 0x14) = local_48;
      local_48 = uVar7;
      uVar3 = FUN_803014c4(iVar6);
      iVar2 = 0;
      **(undefined4 **)(iVar1 + 0x14) = uVar3;
      for (uVar7 = 0; uVar7 < **(uint **)(iVar1 + 0x14); uVar7 = uVar7 + 1) {
        *(undefined4 *)((int)*(uint **)(iVar1 + 0x14) + iVar2 + 4) = 0;
        iVar4 = *(int *)(iVar1 + 0x14) + iVar2;
        iVar2 = iVar2 + 8;
        *(undefined4 *)(iVar4 + 8) = 0;
      }
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      bVar5 = FUN_80301514(iVar6,&local_44);
      uVar7 = local_48;
      if (bVar5) {
        uVar8 = local_44 * 0x4c0 + local_48 + 3 & 0xfffffffc;
        if (0 < (int)(uVar8 - iVar9)) goto LAB_8030390c;
        FUN_8022d56c((int *)(iVar1 + 0x50));
        FUN_802faa98((int *)(iVar1 + 0x40),uVar7,local_44 * 0x4c0,0x4c0);
        FUN_8022d648((int *)(iVar1 + 0x50));
        uVar7 = local_3c * 0x10c0 + uVar8;
        local_48 = uVar8;
        if (0 < (int)(uVar7 - iVar9)) goto LAB_8030390c;
        FUN_8022d56c((int *)(iVar1 + 0x78));
        FUN_802faa98((int *)(iVar1 + 0x68),uVar8,local_3c * 0x10c0,0x10c0);
        FUN_8022d648((int *)(iVar1 + 0x78));
        uVar8 = local_30 * 0x240 + uVar7;
        local_48 = uVar7;
        if (0 < (int)(uVar8 - iVar9)) goto LAB_8030390c;
        FUN_8022d56c((int *)(iVar1 + 0xa0));
        FUN_802faa98((int *)(iVar1 + 0x90),uVar7,local_30 * 0x240,0x240);
        FUN_8022d648((int *)(iVar1 + 0xa0));
        local_48 = uVar8;
        if (0 < (int)((local_40 * 0xf8 + uVar8) - iVar9)) goto LAB_8030390c;
        FUN_802fc254(iVar1 + 0xb8,uVar8,local_40 * 0xf8);
      }
      *(int *)(iVar1 + 0x10) = iVar6;
      *(uint *)(iVar1 + 0xe0) = param_3;
      *(int *)(iVar1 + 0xe4) = param_4;
    }
  }
LAB_8030390c:
  FUN_80255a48();
  return;
}



// ===== 80303924 FUN_80303924 =====

int FUN_80303924(undefined4 param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)*param_2;
  uVar1 = (int)puVar5 + 0x23U & 0xfffffffc;
  if ((int)(uVar1 - param_3) < 1) {
    *param_2 = uVar1;
    iVar2 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      iVar2 = FUN_802fc2a8(puVar5);
    }
    uVar4 = *param_2 + 0x1f & 0xffffffe0;
    *param_2 = uVar4;
    uVar1 = param_4 + uVar4 + 3 & 0xfffffffc;
    if ((int)(uVar1 - param_3) < 1) {
      *param_2 = uVar1;
      iVar3 = FUN_802fc39c(iVar2,uVar4,param_4);
      if (iVar3 == 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 803039f0 FUN_803039f0 =====

void FUN_803039f0(undefined4 param_1,undefined4 param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar5;
  int iVar4;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  uint local_38;
  int local_34;
  
  uVar9 = FUN_802559fc();
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  uVar2 = FUN_803014bc((int)uVar9);
  puVar8 = (undefined4 *)*param_3;
  uVar6 = (int)puVar8 + uVar2 * 0x5c + 3 & 0xfffffffc;
  if ((int)(uVar6 - param_4) < 1) {
    *param_3 = uVar6;
    *(undefined4 **)(iVar1 + 0x3c) = puVar8;
    *(uint *)(iVar1 + 0x38) = uVar2;
    for (uVar6 = 0; uVar6 < uVar2; uVar6 = uVar6 + 1) {
      piVar3 = (int *)0x0;
      if (puVar8 != (undefined4 *)0x0) {
        piVar3 = (int *)FUN_80305a38(puVar8);
      }
      bVar5 = FUN_8030150c((int)uVar9,uVar6,&local_38);
      if ((bVar5) && (FUN_80306158(piVar3,local_38), local_34 != 0)) {
        for (iVar7 = 0; iVar7 < (int)local_38; iVar7 = iVar7 + 1) {
          iVar4 = FUN_80303924(iVar1,param_3,param_4,local_34);
          if (iVar4 == 0) goto LAB_80303b04;
          FUN_803062cc((int)piVar3,iVar4);
        }
        FUN_803061e8((int)piVar3,local_38);
      }
      puVar8 = puVar8 + 0x17;
    }
  }
LAB_80303b04:
  FUN_80255a48();
  return;
}



// ===== 80303b1c FUN_80303b1c =====

void FUN_80303b1c(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *local_1248;
  undefined1 *local_1244;
  int *local_1240;
  int local_123c;
  int *local_1238;
  undefined1 *local_1234;
  int *local_1230;
  int local_122c;
  int *local_1228;
  undefined1 *local_1224;
  int *local_1220;
  int local_121c;
  int local_1218;
  undefined1 local_1214 [1532];
  int local_c18;
  undefined1 local_c14 [1532];
  int local_618;
  undefined1 local_614 [1556];
  
  iVar1 = FUN_80255a08();
  iVar5 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(iVar1 + 0x38); uVar2 = uVar2 + 1) {
    FUN_80305b4c(*(int *)(iVar1 + 0x3c) + iVar5);
    iVar5 = iVar5 + 0x5c;
  }
  if (1 < *(uint *)(iVar1 + 0x44)) {
    FUN_8022d56c((int *)(iVar1 + 0x50));
    FUN_80255624((int)&local_618,&LAB_803031e4,FUN_80303204,0xc,0x80);
    while (*(int *)(iVar1 + 0x44) != 0) {
      piVar3 = *(int **)(iVar1 + 0x48);
      local_1228 = piVar3;
      FUN_802deab0((int *)(iVar1 + 0x44),&local_1228);
      uVar2 = (uint)*(byte *)(piVar3 + -0x15) + piVar3[-0x26];
      if ((int)uVar2 < 0x80) {
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      }
      else {
        uVar2 = 0x7f;
      }
      local_1224 = local_614 + uVar2 * 0xc;
      FUN_802deba4((int *)(local_c14 + uVar2 * 0xc + 0x5fc),(int *)&local_1224,piVar3);
    }
    piVar3 = &local_618;
    iVar5 = 0;
    do {
      if (*piVar3 != 0) {
        while (*piVar3 != 0) {
          piVar4 = (int *)piVar3[1];
          local_1220 = piVar4;
          FUN_802deab0(piVar3,&local_1220);
          local_121c = iVar1 + 0x48;
          FUN_802deba4((int *)(iVar1 + 0x44),&local_121c,piVar4);
        }
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar5 < 0x80);
    FUN_8025571c((int)&local_618,FUN_80303204,0xc,0x80);
    FUN_8022d648((int *)(iVar1 + 0x50));
  }
  if (1 < *(uint *)(iVar1 + 0x6c)) {
    FUN_8022d56c((int *)(iVar1 + 0x78));
    FUN_80255624((int)&local_c18,&LAB_8030325c,FUN_8030327c,0xc,0x80);
    while (*(int *)(iVar1 + 0x6c) != 0) {
      piVar3 = *(int **)(iVar1 + 0x70);
      local_1238 = piVar3;
      FUN_802deab0((int *)(iVar1 + 0x6c),&local_1238);
      uVar2 = (uint)*(byte *)(piVar3 + -0x15) + piVar3[-0x26];
      if ((int)uVar2 < 0x80) {
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      }
      else {
        uVar2 = 0x7f;
      }
      local_1234 = local_c14 + uVar2 * 0xc;
      FUN_802deba4((int *)(local_1214 + uVar2 * 0xc + 0x5fc),(int *)&local_1234,piVar3);
    }
    piVar3 = &local_c18;
    iVar5 = 0;
    do {
      if (*piVar3 != 0) {
        while (*piVar3 != 0) {
          piVar4 = (int *)piVar3[1];
          local_1230 = piVar4;
          FUN_802deab0(piVar3,&local_1230);
          local_122c = iVar1 + 0x70;
          FUN_802deba4((int *)(iVar1 + 0x6c),&local_122c,piVar4);
        }
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar5 < 0x80);
    FUN_8025571c((int)&local_c18,FUN_8030327c,0xc,0x80);
    FUN_8022d648((int *)(iVar1 + 0x78));
  }
  if (1 < *(uint *)(iVar1 + 0x94)) {
    FUN_8022d56c((int *)(iVar1 + 0xa0));
    FUN_80255624((int)&local_1218,&LAB_803032d4,FUN_803032f4,0xc,0x80);
    while (*(int *)(iVar1 + 0x94) != 0) {
      piVar3 = *(int **)(iVar1 + 0x98);
      local_1248 = piVar3;
      FUN_802deab0((int *)(iVar1 + 0x94),&local_1248);
      uVar2 = (uint)*(byte *)(piVar3 + -0x15) + piVar3[-0x26];
      if ((int)uVar2 < 0x80) {
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      }
      else {
        uVar2 = 0x7f;
      }
      local_1244 = local_1214 + uVar2 * 0xc;
      FUN_802deba4((int *)(local_1214 + uVar2 * 0xc + -4),(int *)&local_1244,piVar3);
    }
    piVar3 = &local_1218;
    iVar5 = 0;
    do {
      if (*piVar3 != 0) {
        while (*piVar3 != 0) {
          piVar4 = (int *)piVar3[1];
          local_1240 = piVar4;
          FUN_802deab0(piVar3,&local_1240);
          local_123c = iVar1 + 0x98;
          FUN_802deba4((int *)(iVar1 + 0x94),&local_123c,piVar4);
        }
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar5 < 0x80);
    FUN_8025571c((int)&local_1218,FUN_803032f4,0xc,0x80);
    FUN_8022d648((int *)(iVar1 + 0xa0));
  }
  FUN_80255a54();
  return;
}



// ===== 80303ed8 FUN_80303ed8 =====

int FUN_80303ed8(int param_1,int param_2)

{
  return *(int *)(param_1 + 0x3c) + param_2 * 0x5c;
}



// ===== 80303ee8 FUN_80303ee8 =====

int FUN_80303ee8(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint local_48;
  uint local_44;
  undefined4 auStack_40 [3];
  uint local_34;
  undefined4 uStack_30;
  int local_2c;
  
  if (((*(int **)(param_1 + 0x18) == (int *)0x0) ||
      (iVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 8))(), iVar1 == 0)) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(*(int **)(param_1 + 0x10),param_2),
     iVar1 == 0)) {
    iVar1 = FUN_80301534(*(int *)(param_1 + 0x10),param_2,auStack_40);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      for (uVar3 = 0; uVar3 < local_34; uVar3 = uVar3 + 1) {
        iVar1 = FUN_8030153c(*(int *)(param_1 + 0x10),param_2,uVar3,&local_48);
        if (iVar1 != 0) {
          puVar2 = *(uint **)(param_1 + 0x14);
          if (puVar2 == (uint *)0x0) {
            uVar4 = 0;
          }
          else if (local_48 < *puVar2) {
            uVar4 = puVar2[local_48 * 2 + 1];
          }
          else {
            uVar4 = 0;
          }
          if ((uVar4 != 0) &&
             (iVar1 = FUN_8030152c(*(int *)(param_1 + 0x10),local_48,local_44,&uStack_30),
             iVar1 != 0)) {
            return uVar4 + local_2c;
          }
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 80304038 FUN_80304038 =====

int FUN_80304038(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint local_48;
  uint local_44;
  undefined4 auStack_40 [3];
  uint local_34;
  undefined4 auStack_30 [3];
  int local_24;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))();
  if ((iVar1 == 0) &&
     ((piVar2 = *(int **)(param_1 + 0x18), piVar2 == (int *)0x0 ||
      (iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2), iVar1 == 0)))) {
    iVar1 = FUN_80301534(*(int *)(param_1 + 0x10),param_2,auStack_40);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      for (uVar4 = 0; uVar4 < local_34; uVar4 = uVar4 + 1) {
        iVar1 = FUN_8030153c(*(int *)(param_1 + 0x10),param_2,uVar4,&local_48);
        if (iVar1 != 0) {
          puVar3 = *(uint **)(param_1 + 0x14);
          if (puVar3 == (uint *)0x0) {
            uVar5 = 0;
          }
          else if (local_48 < *puVar3) {
            uVar5 = puVar3[local_48 * 2 + 2];
          }
          else {
            uVar5 = 0;
          }
          if ((uVar5 != 0) &&
             (iVar1 = FUN_8030152c(*(int *)(param_1 + 0x10),local_48,local_44,auStack_30),
             iVar1 != 0)) {
            return uVar5 + local_24;
          }
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 80304198 FUN_80304198 =====

void FUN_80304198(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,int param_5,
                 char param_6,uint *param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined1 uVar10;
  int *piVar11;
  undefined2 uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined8 uVar27;
  undefined4 *local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 auStack_98 [2];
  int aiStack_90 [3];
  int aiStack_84 [5];
  uint uStack_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_50;
  int *local_4c;
  
  uVar27 = FUN_802559d8();
  iVar2 = (int)((ulonglong)uVar27 >> 0x20);
  piVar9 = (int *)uVar27;
  piVar11 = param_4;
  iVar8 = param_5;
  if (*(int *)(iVar2 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_80301480(*(int *)(iVar2 + 0x10));
  }
  if (uVar3 == 0) goto LAB_80304bc0;
  if (*piVar9 != 0) {
    FUN_8030571c(piVar9);
  }
  iVar4 = FUN_803014ec(*(int *)(iVar2 + 0x10),param_3,&uStack_70);
  if (iVar4 == 0) goto LAB_80304bc0;
  local_4c = (int *)0x0;
  uVar26 = 0;
  uVar25 = 0;
  local_50 = 0;
  uVar3 = local_6c;
  uVar17 = local_68;
  uVar24 = local_64;
  if (param_7 != (uint *)0x0) {
    uVar5 = *param_7;
    if ((uVar5 & 1) != 0) {
      uVar26 = param_7[1];
      uVar25 = param_7[2];
    }
    if ((uVar5 & 4) != 0) {
      local_64 = param_7[4];
    }
    if ((uVar5 & 2) != 0) {
      local_6c = param_7[3];
    }
    if ((uVar5 & 8) != 0) {
      local_68 = param_7[5];
    }
    uVar3 = local_6c;
    uVar17 = local_68;
    uVar24 = local_64;
    if ((uVar5 & 0x10) != 0) {
      local_4c = (int *)param_7[6];
      local_50 = param_7[7];
    }
  }
  uVar5 = uVar24;
  if (param_6 != '\0') {
    uVar5 = uVar24 - 1;
  }
  piVar23 = (int *)0x0;
  if (param_4 != (int *)0x0) {
    piVar23 = (int *)FUN_802f7404(param_4,param_3);
  }
  uVar16 = uVar5 + (int)piVar23;
  uVar1 = (int)uVar16 >> 0x1f;
  if ((int)uVar16 < 0x80) {
    uVar14 = uVar16 & ~uVar1;
  }
  else {
    uVar14 = 0x7f;
  }
  piVar22 = (int *)0x0;
  if (param_5 != 0) {
    if (((int)uVar17 < 0) || (3 < (int)uVar17)) {
      piVar22 = (int *)0x0;
    }
    else {
      piVar22 = (int *)(param_5 + uVar17 * 0x10 + 8);
    }
    if (piVar22 == (int *)0x0) goto LAB_80304bc0;
  }
  puVar6 = FUN_80306860();
  FUN_8022d56c((int *)(puVar6 + 0x354));
  piVar13 = (int *)(*(int *)(iVar2 + 0x3c) + uVar3 * 0x5c);
  iVar4 = FUN_803061f0(piVar13,uVar14);
  if (iVar4 == 0) {
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
    goto LAB_80304bc0;
  }
  if ((piVar22 != (int *)0x0) && (iVar4 = FUN_802f93fc(piVar22,uVar14), iVar4 == 0)) {
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
    goto LAB_80304bc0;
  }
  piVar20 = (int *)0x0;
  piVar19 = (int *)0x0;
  iVar4 = FUN_803014e4(*(int *)(iVar2 + 0x10),param_3);
  uVar10 = (undefined1)uVar5;
  if (iVar4 == 2) {
    if ((int)uVar16 < 0x80) {
      uVar16 = uVar16 & ~uVar1;
    }
    else {
      uVar16 = 0x7f;
    }
    piVar18 = (int *)(iVar2 + 0x78);
    FUN_8022d56c(piVar18);
    piVar21 = (int *)0x0;
    while (uVar12 = (undefined2)iVar8, piVar21 == (int *)0x0) {
      puVar7 = FUN_802facac((undefined4 *)(iVar2 + 0x68));
      uVar12 = (undefined2)iVar8;
      if (puVar7 == (undefined4 *)0x0) {
        if (*(int *)(iVar2 + 0x6c) == 0) {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = (int *)(*(int *)(iVar2 + 0x70) + -0xe0);
        }
        if (piVar15 == (int *)0x0) {
          FUN_8022d648(piVar18);
          piVar21 = (int *)0x0;
          goto LAB_803046d0;
        }
        uVar3 = (uint)*(byte *)(piVar15 + 0x23) + piVar15[0x12];
        if ((int)uVar3 < 0x80) {
          uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        }
        else {
          uVar3 = 0x7f;
        }
        if ((int)uVar16 < (int)uVar3) {
          FUN_8022d648(piVar18);
          piVar21 = (int *)0x0;
          goto LAB_803046d0;
        }
        FUN_8022d648((int *)(iVar2 + 0x78));
        FUN_802f5fd8(piVar15,0);
        FUN_8022d56c((int *)(iVar2 + 0x78));
      }
      else {
        piVar11 = piVar23;
        piVar21 = FUN_8030a3cc(puVar7,iVar2 + 0x68,uVar10,piVar23);
      }
    }
    for (local_a0 = *(undefined4 **)(iVar2 + 0x70); local_a0 != (undefined4 *)(iVar2 + 0x70);
        local_a0 = (undefined4 *)*local_a0) {
      uVar3 = (uint)*(byte *)(local_a0 + -0x15) + local_a0[-0x26];
      if ((int)uVar3 < 0x80) {
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      }
      else {
        uVar3 = 0x7f;
      }
      if ((int)uVar16 < (int)uVar3) break;
    }
    FUN_802deba4((int *)(iVar2 + 0x6c),(int *)&local_a0,piVar21 + 0x38);
    FUN_8022d648(piVar18);
LAB_803046d0:
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)0x0;
    }
    else {
      FUN_802f7458(piVar21,param_3);
      if (param_4 != (int *)0x0) {
        FUN_802f7338((int)piVar21,param_4);
      }
    }
    if (piVar21 == (int *)0x0) {
      puVar6 = FUN_80306860();
      FUN_8022d648((int *)(puVar6 + 0x354));
      goto LAB_80304bc0;
    }
    piVar18 = piVar21;
  }
  else {
    piVar18 = (int *)0x0;
    if (iVar4 < 2) {
      if (iVar4 < 1) {
LAB_803048c8:
        puVar6 = FUN_80306860();
        FUN_8022d648((int *)(puVar6 + 0x354));
        goto LAB_80304bc0;
      }
      if ((int)uVar16 < 0x80) {
        uVar16 = uVar16 & ~uVar1;
      }
      else {
        uVar16 = 0x7f;
      }
      piVar20 = (int *)(iVar2 + 0x50);
      FUN_8022d56c(piVar20);
      piVar21 = (int *)0x0;
      while (uVar12 = (undefined2)iVar8, piVar21 == (int *)0x0) {
        puVar7 = FUN_802facac((undefined4 *)(iVar2 + 0x40));
        uVar12 = (undefined2)iVar8;
        if (puVar7 == (undefined4 *)0x0) {
          if (*(int *)(iVar2 + 0x44) == 0) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = (int *)(*(int *)(iVar2 + 0x48) + -0xe0);
          }
          if (piVar15 == (int *)0x0) {
            FUN_8022d648(piVar20);
            piVar21 = (int *)0x0;
            goto LAB_8030452c;
          }
          uVar3 = (uint)*(byte *)(piVar15 + 0x23) + piVar15[0x12];
          if ((int)uVar3 < 0x80) {
            uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
          }
          else {
            uVar3 = 0x7f;
          }
          if ((int)uVar16 < (int)uVar3) {
            FUN_8022d648(piVar20);
            piVar21 = (int *)0x0;
            goto LAB_8030452c;
          }
          FUN_8022d648((int *)(iVar2 + 0x50));
          FUN_802f5fd8(piVar15,0);
          FUN_8022d56c((int *)(iVar2 + 0x50));
        }
        else {
          piVar11 = piVar23;
          piVar21 = FUN_802fe644(puVar7,iVar2 + 0x40,uVar10,piVar23);
        }
      }
      for (local_9c = *(undefined4 **)(iVar2 + 0x48); local_9c != (undefined4 *)(iVar2 + 0x48);
          local_9c = (undefined4 *)*local_9c) {
        uVar3 = (uint)*(byte *)(local_9c + -0x15) + local_9c[-0x26];
        if ((int)uVar3 < 0x80) {
          uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        }
        else {
          uVar3 = 0x7f;
        }
        if ((int)uVar16 < (int)uVar3) break;
      }
      FUN_802deba4((int *)(iVar2 + 0x44),(int *)&local_9c,piVar21 + 0x38);
      FUN_8022d648(piVar20);
LAB_8030452c:
      if (piVar21 == (int *)0x0) {
        piVar21 = (int *)0x0;
      }
      else {
        FUN_802f7458(piVar21,param_3);
        if (param_4 != (int *)0x0) {
          FUN_802f7338((int)piVar21,param_4);
        }
      }
      if (piVar21 == (int *)0x0) {
        puVar6 = FUN_80306860();
        FUN_8022d648((int *)(puVar6 + 0x354));
        goto LAB_80304bc0;
      }
      piVar20 = piVar21;
    }
    else {
      if (3 < iVar4) goto LAB_803048c8;
      if ((int)uVar16 < 0x80) {
        uVar16 = uVar16 & ~uVar1;
      }
      else {
        uVar16 = 0x7f;
      }
      piVar19 = (int *)(iVar2 + 0xa0);
      FUN_8022d56c(piVar19);
      piVar21 = (int *)0x0;
      while (uVar12 = (undefined2)iVar8, piVar21 == (int *)0x0) {
        puVar7 = FUN_802facac((undefined4 *)(iVar2 + 0x90));
        uVar12 = (undefined2)iVar8;
        if (puVar7 == (undefined4 *)0x0) {
          if (*(int *)(iVar2 + 0x94) == 0) {
            piVar15 = (int *)0x0;
          }
          else {
            piVar15 = (int *)(*(int *)(iVar2 + 0x98) + -0xe0);
          }
          if (piVar15 == (int *)0x0) {
            FUN_8022d648(piVar19);
            piVar21 = (int *)0x0;
            goto LAB_80304874;
          }
          uVar3 = (uint)*(byte *)(piVar15 + 0x23) + piVar15[0x12];
          if ((int)uVar3 < 0x80) {
            uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
          }
          else {
            uVar3 = 0x7f;
          }
          if ((int)uVar16 < (int)uVar3) {
            FUN_8022d648(piVar19);
            piVar21 = (int *)0x0;
            goto LAB_80304874;
          }
          FUN_8022d648((int *)(iVar2 + 0xa0));
          FUN_802f5fd8(piVar15,0);
          FUN_8022d56c((int *)(iVar2 + 0xa0));
        }
        else {
          piVar11 = piVar23;
          piVar21 = FUN_8030ecec(puVar7,iVar2 + 0x90,uVar10,piVar23);
        }
      }
      for (local_a4 = *(undefined4 **)(iVar2 + 0x98); local_a4 != (undefined4 *)(iVar2 + 0x98);
          local_a4 = (undefined4 *)*local_a4) {
        uVar3 = (uint)*(byte *)(local_a4 + -0x15) + local_a4[-0x26];
        if ((int)uVar3 < 0x80) {
          uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        }
        else {
          uVar3 = 0x7f;
        }
        if ((int)uVar16 < (int)uVar3) break;
      }
      FUN_802deba4((int *)(iVar2 + 0x94),(int *)&local_a4,piVar21 + 0x38);
      FUN_8022d648(piVar19);
LAB_80304874:
      if (piVar21 == (int *)0x0) {
        piVar21 = (int *)0x0;
      }
      else {
        FUN_802f7458(piVar21,param_3);
        if (param_4 != (int *)0x0) {
          FUN_802f7338((int)piVar21,param_4);
        }
      }
      if (piVar21 == (int *)0x0) {
        puVar6 = FUN_80306860();
        FUN_8022d648((int *)(puVar6 + 0x354));
        goto LAB_80304bc0;
      }
      piVar19 = piVar21;
    }
  }
  iVar8 = FUN_80305ef8(piVar13,(int)piVar21);
  if (iVar8 == 0) {
    (**(code **)(*piVar21 + 0x10))(piVar21);
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
    goto LAB_80304bc0;
  }
  iVar8 = FUN_803014e4(*(int *)(iVar2 + 0x10),param_3);
  if (iVar8 == 2) {
    iVar8 = FUN_803014fc(*(int *)(iVar2 + 0x10),param_3,auStack_98,piVar11,uVar12);
    if (iVar8 == 0) {
      (**(code **)(*piVar18 + 0x10))(piVar18);
      puVar6 = FUN_80306860();
      FUN_8022d648((int *)(puVar6 + 0x354));
      goto LAB_80304bc0;
    }
    iVar8 = FUN_80304f48(iVar2,piVar18,&uStack_70,(int)auStack_98,uVar26,uVar25);
    if (iVar8 != 0) {
      (**(code **)(*piVar18 + 0x10))(piVar18);
      puVar6 = FUN_80306860();
      FUN_8022d648((int *)(puVar6 + 0x354));
      goto LAB_80304bc0;
    }
LAB_80304b34:
    if ((piVar22 == (int *)0x0) || (iVar8 = FUN_802f9214(piVar22,(int)piVar21), iVar8 != 0)) {
      if (param_5 != 0) {
        FUN_802f70c4((int)piVar21,param_5);
      }
      if (param_6 != '\0') {
        FUN_802f710c(piVar21,(char)uVar24);
      }
      FUN_803056d0(piVar9,(int)piVar21);
      puVar6 = FUN_80306860();
      FUN_8022d648((int *)(puVar6 + 0x354));
    }
    else {
      (**(code **)(*piVar21 + 0x10))(piVar21);
      puVar6 = FUN_80306860();
      FUN_8022d648((int *)(puVar6 + 0x354));
    }
  }
  else {
    if (iVar8 < 2) {
      if (0 < iVar8) {
        FUN_80306334((int)piVar13,(int)piVar20);
        iVar8 = FUN_803014f4(*(int *)(iVar2 + 0x10),param_3,aiStack_84,piVar11,uVar12);
        if (iVar8 == 0) {
          (**(code **)(*piVar20 + 0x10))(piVar20);
          puVar6 = FUN_80306860();
          FUN_8022d648((int *)(puVar6 + 0x354));
          goto LAB_80304bc0;
        }
        iVar8 = FUN_80304bd8(iVar2,piVar20,&uStack_70,aiStack_84,uVar26,uVar25,local_4c,local_50);
        if (iVar8 != 0) {
          (**(code **)(*piVar20 + 0x10))(piVar20);
          puVar6 = FUN_80306860();
          FUN_8022d648((int *)(puVar6 + 0x354));
          goto LAB_80304bc0;
        }
        goto LAB_80304b34;
      }
    }
    else if (iVar8 < 4) {
      iVar8 = FUN_80301504(*(int *)(iVar2 + 0x10),param_3,aiStack_90,piVar11,uVar12);
      if (iVar8 == 0) {
        (**(code **)(*piVar19 + 0x10))(piVar19);
        puVar6 = FUN_80306860();
        FUN_8022d648((int *)(puVar6 + 0x354));
        goto LAB_80304bc0;
      }
      iVar8 = FUN_80305100(iVar2,piVar19,&uStack_70,aiStack_90,uVar26,uVar25);
      if (iVar8 != 0) {
        (**(code **)(*piVar19 + 0x10))(piVar19);
        puVar6 = FUN_80306860();
        FUN_8022d648((int *)(puVar6 + 0x354));
        goto LAB_80304bc0;
      }
      goto LAB_80304b34;
    }
    (**(code **)(*piVar21 + 0x10))(piVar21);
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
  }
LAB_80304bc0:
  FUN_80255a24();
  return;
}



// ===== 80304bd8 FUN_80304bd8 =====

void FUN_80304bd8(undefined4 param_1,undefined4 param_2,uint *param_3,int *param_4,int param_5,
                 uint param_6,int *param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  uint local_58;
  int local_54;
  int aiStack_50 [2];
  int aiStack_48 [2];
  int aiStack_40 [2];
  undefined4 local_38;
  uint uStack_34;
  
  uVar9 = FUN_802559f8();
  iVar8 = (int)((ulonglong)uVar9 >> 0x20);
  piVar6 = (int *)uVar9;
  local_58 = param_4[2];
  local_54 = 0;
  piVar7 = (int *)0x0;
  piVar2 = (int *)0x0;
  if (param_7 != (int *)0x0) {
    local_54 = 0;
    FUN_802fd05c(aiStack_40,param_7);
    if ((param_8 != 0) && (iVar1 = FUN_802fd0d8(aiStack_40,param_8,&local_54), iVar1 == 0))
    goto LAB_80304f30;
    iVar1 = FUN_802fd0c8((int)aiStack_40);
    local_54 = FUN_802fc0a0(iVar1,local_54,&local_58);
    piVar2 = param_7;
  }
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_80303ee8(iVar8,*param_3);
    local_54 = *param_4;
    if (param_8 != 0) {
      FUN_802fd05c(aiStack_48,piVar2);
      iVar1 = FUN_802fd0d8(aiStack_48,param_8,&local_54);
      if (iVar1 == 0) goto LAB_80304f30;
    }
  }
  if (piVar2 == (int *)0x0) {
    iVar1 = piVar6[1];
    if ((iVar1 == 0) ||
       (piVar7 = (int *)FUN_80301544(*(undefined4 *)(iVar8 + 0x10),*param_3,piVar6 + 0xa7,0x200),
       piVar7 == (int *)0x0)) goto LAB_80304f30;
    uVar3 = (**(code **)(*piVar7 + 0x40))();
    uVar4 = FUN_802fc484(iVar1);
    if (uVar4 < uVar3) {
      (**(code **)(*piVar7 + 0x10))(piVar7);
      goto LAB_80304f30;
    }
  }
  iVar1 = FUN_802fe76c(piVar6,*(undefined4 *)(iVar8 + 0x2c),local_58,iVar8 + 0x1c);
  while (iVar1 != 0) {
    if (iVar1 != 1) goto LAB_80304f30;
    if (*(int *)(iVar8 + 0x44) == 1) {
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x10))(piVar7);
      }
      goto LAB_80304f30;
    }
    if (*(int *)(iVar8 + 0x44) == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(*(int *)(iVar8 + 0x48) + -0xe0);
    }
    if (piVar6 == piVar5) {
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x10))(piVar7);
      }
      goto LAB_80304f30;
    }
    FUN_802f5fd8(piVar5,0);
    iVar1 = FUN_802fe76c(piVar6,*(undefined4 *)(iVar8 + 0x2c),local_58,iVar8 + 0x1c);
  }
  local_38 = 0x43300000;
  uStack_34 = param_3[4] ^ 0x80000000;
  FUN_802f7168((double)((float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80577770) /
                       FLOAT_80577768),(int)piVar6);
  FUN_802f7284(piVar6,param_3[5]);
  FUN_802f72c0(piVar6,param_3[6]);
  FUN_802f72fc(piVar6,param_3[7]);
  FUN_802feb00((int)piVar6,(char)param_4[3]);
  FUN_802feb08((int)piVar6,*(undefined1 *)(param_4 + 4));
  FUN_802feb10((int)piVar6,*(undefined4 *)(iVar8 + 0x30),*(undefined4 *)(iVar8 + 0x34));
  if (param_5 == 1) {
    iVar8 = 0;
  }
  else if (param_5 < 1) {
    if (param_5 < 0) {
LAB_80304ed4:
      iVar8 = 0;
      param_6 = 0;
    }
    else {
      iVar8 = 1;
    }
  }
  else {
    if (2 < param_5) goto LAB_80304ed4;
    iVar8 = 0;
    param_6 = 0;
  }
  if (piVar2 == (int *)0x0) {
    FUN_802fe850(piVar6,piVar7,local_54,iVar8,param_6);
  }
  else {
    FUN_802fd05c(aiStack_50,piVar2);
    iVar1 = FUN_802fd0c8((int)aiStack_50);
    FUN_802fe7e8((int)piVar6,iVar1,local_54,iVar8,param_6);
  }
LAB_80304f30:
  FUN_80255a44();
  return;
}



// ===== 80304f48 FUN_80304f48 =====

void FUN_80304f48(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5,
                 int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  piVar5 = (int *)uVar6;
  iVar1 = FUN_8030a6fc(piVar5,iVar3 + 0xc4,(uint)*(ushort *)(param_4 + 4),
                       (uint)*(ushort *)(param_4 + 6));
  while (iVar1 != 0) {
    if ((iVar1 != 1) || (*(int *)(iVar3 + 0x6c) == 1)) goto LAB_803050e8;
    if (*(int *)(iVar3 + 0x6c) == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*(int *)(iVar3 + 0x70) + -0xe0);
    }
    if (piVar5 == piVar2) goto LAB_803050e8;
    FUN_802f5fd8(piVar2,0);
    iVar1 = FUN_8030a6fc(piVar5,iVar3 + 0xc4,(uint)*(ushort *)(param_4 + 4),
                         (uint)*(ushort *)(param_4 + 6));
  }
  if (param_5 == 1) {
    iVar1 = 0;
    param_6 = 0;
  }
  else {
    if (param_5 < 1) {
      if (-1 < param_5) {
        iVar1 = 1;
        goto LAB_80305048;
      }
    }
    else if (param_5 < 3) {
      iVar1 = 0;
      goto LAB_80305048;
    }
    iVar1 = 0;
    param_6 = 0;
  }
LAB_80305048:
  iVar3 = FUN_80301544(*(undefined4 *)(iVar3 + 0x10),*param_3,piVar5 + 0x3b0,0x200);
  if ((iVar3 != 0) && (bVar4 = FUN_8030a778((int)piVar5,iVar1,param_6,iVar3), bVar4)) {
    FUN_802f7168((double)((float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) -
                                 DOUBLE_80577770) / FLOAT_80577768),(int)piVar5);
    FUN_802f7284(piVar5,param_3[5]);
    FUN_802f72c0(piVar5,param_3[6]);
    FUN_802f72fc(piVar5,param_3[7]);
  }
LAB_803050e8:
  FUN_80255a54();
  return;
}



// ===== 80305100 FUN_80305100 =====

void FUN_80305100(undefined4 param_1,undefined4 param_2,uint *param_3,int *param_4,int param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  piVar3 = (int *)uVar5;
  iVar1 = FUN_80303ee8(iVar2,*param_3);
  if (iVar1 == 0) goto LAB_80305228;
  if (param_5 == 1) {
    iVar4 = 0;
    param_6 = 0;
  }
  else if (param_5 < 1) {
    if (param_5 < 0) {
LAB_80305188:
      iVar4 = 0;
      param_6 = 0;
    }
    else {
      iVar4 = 1;
    }
  }
  else {
    if (2 < param_5) goto LAB_80305188;
    iVar4 = 0;
  }
  iVar2 = FUN_8030ed94(piVar3,iVar1,*param_4,iVar4,param_6,iVar2 + 0x24,*param_3);
  if (iVar2 != 0) {
    FUN_802f7168((double)((float)((double)CONCAT44(0x43300000,param_3[4] ^ 0x80000000) -
                                 DOUBLE_80577770) / FLOAT_80577768),(int)piVar3);
    FUN_802f7284(piVar3,param_3[5]);
    FUN_802f72c0(piVar3,param_3[6]);
    FUN_802f72fc(piVar3,param_3[7]);
    FUN_8030ef10((int)piVar3,(char)param_4[1]);
    FUN_8030ef18((int)piVar3,*(undefined1 *)(param_4 + 2));
  }
LAB_80305228:
  FUN_80255a54();
  return;
}



// ===== 80305240 FUN_80305240 =====

undefined4 FUN_80305240(int param_1,uint param_2,int *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int local_238 [2];
  undefined4 auStack_230 [136];
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80301480(*(int *)(param_1 + 0x10));
  }
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_803014c4(*(int *)(param_1 + 0x10));
    if (param_2 < uVar1) {
      puVar3 = *(uint **)(param_1 + 0x14);
      if (puVar3 == (uint *)0x0) {
        uVar1 = 0;
      }
      else if (param_2 < *puVar3) {
        uVar1 = puVar3[param_2 * 2 + 1];
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 == 0) {
        if (param_3 == (int *)0x0) {
          uVar2 = 0;
        }
        else {
          FUN_803029e0(auStack_230,*(undefined4 *)(param_1 + 0x10));
          iVar4 = FUN_80302a5c(auStack_230,param_2,param_3,local_238,param_4);
          if (iVar4 == 0) {
            FUN_80302a1c((int)auStack_230,-1);
            uVar2 = 0;
          }
          else {
            if (*(int *)(param_1 + 0x14) != 0) {
              *(int *)(*(int *)(param_1 + 0x14) + param_2 * 8 + 4) = iVar4;
            }
            if (*(int *)(param_1 + 0x14) != 0) {
              *(int *)(*(int *)(param_1 + 0x14) + param_2 * 8 + 8) = local_238[0];
            }
            FUN_80302a1c((int)auStack_230,-1);
            uVar2 = 1;
          }
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 803053a8 FUN_803053a8 =====

int FUN_803053a8(int param_1,uint param_2)

{
  int iVar1;
  undefined4 auStack_18 [3];
  int local_c;
  int local_4;
  
  iVar1 = FUN_80301524(*(int *)(param_1 + 0x10),param_2,auStack_18);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    local_c = local_c + local_4;
  }
  return local_c;
}



// ===== 80305494 FUN_80305494 =====

undefined4 *
FUN_80305494(int param_1,int param_2,undefined4 param_3,int *param_4,undefined2 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar5;
  int *piVar4;
  int iVar6;
  uint local_48 [2];
  int aiStack_40 [3];
  int local_34;
  undefined4 uStack_30;
  uint local_2c;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  piVar4 = param_4;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80301480(iVar1);
  }
  if (uVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x10);
    iVar1 = FUN_803014f4(iVar6,*(uint *)(param_2 + 0xcc),&uStack_30,piVar4,param_5);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      bVar5 = FUN_8030151c(iVar6,local_2c,local_48);
      if (bVar5) {
        piVar4 = (int *)FUN_80303ee8(*(int *)(param_1 + 4),local_48[0]);
        if (piVar4 == (int *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          FUN_802f500c(aiStack_40,piVar4);
          local_34 = FUN_80304038(*(int *)(param_1 + 4),local_48[0]);
          if (local_34 == 0) {
            FUN_802f5044((int)aiStack_40,-1);
            puVar3 = (undefined4 *)0x0;
          }
          else {
            puVar3 = FUN_802f5084(aiStack_40,param_4);
            FUN_802f5044((int)aiStack_40,-1);
          }
        }
      }
      else {
        puVar3 = (undefined4 *)0x0;
      }
    }
  }
  return puVar3;
}



// ===== 803055bc FUN_803055bc =====

void FUN_803055bc(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 param_4,
                 int *param_5,int param_6,int param_7,uint param_8)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  int aiStack_38 [14];
  
  uVar5 = FUN_80255a00();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = *(int *)(*(int *)(iVar4 + 4) + 0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80301480(iVar1);
  }
  if ((uVar2 != 0) &&
     (piVar3 = (int *)FUN_80304038(*(int *)(iVar4 + 4),param_8), piVar3 != (int *)0x0)) {
    FUN_8030f178(aiStack_38,param_5);
    iVar4 = FUN_8030f208(aiStack_38,(undefined4 *)uVar5,param_6);
    if ((iVar4 != 0) && (iVar4 = FUN_8030f328(aiStack_38,param_3,param_6,param_7), iVar4 != 0)) {
      FUN_8030f440(aiStack_38,*param_3,param_4,piVar3);
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 803056d0 FUN_803056d0 =====

void FUN_803056d0(int *param_1,int param_2)

{
  uint uVar1;
  
  *param_1 = param_2;
  uVar1 = FUN_802f743c(param_2);
  if (uVar1 != 0) {
    FUN_802f7450(*param_1);
  }
  *(int **)(*param_1 + 8) = param_1;
  return;
}



// ===== 8030571c FUN_8030571c =====

void FUN_8030571c(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(int **)(iVar1 + 8) == param_1) {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if (*(int **)(*param_1 + 0xc) == param_1) {
      *(undefined4 *)(*param_1 + 0xc) = 0;
    }
  }
  if (*param_1 == 0) {
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 8030576c FUN_8030576c =====

undefined4 * FUN_8030576c(undefined4 *param_1)

{
  *param_1 = &DAT_8039d5c0;
  FUN_802f94c0(param_1 + 7);
  FUN_8022d534(param_1 + 1);
  return param_1;
}



// ===== 803057b4 FUN_803057b4 =====

undefined4 * FUN_803057b4(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8039d5c0;
    FUN_802f9794(param_1 + 7);
    FUN_802f94e4();
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80305824 FUN_80305824 =====

void FUN_80305824(int param_1,undefined4 param_2,int param_3)

{
  FUN_802f95f8(param_1 + 0x1c,param_2,param_3);
  return;
}



// ===== 8030582c FUN_8030582c =====

void FUN_8030582c(int param_1)

{
  FUN_802f9794((int *)(param_1 + 0x1c));
  return;
}



// ===== 80305834 FUN_80305834 =====

undefined4 FUN_80305834(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_8022d56c((int *)(param_1 + 4));
  uVar1 = FUN_802f99b0(param_1 + 0x1c,param_2,-0x7fcfa630,0);
  FUN_8022d648((int *)(param_1 + 4));
  return uVar1;
}



// ===== 803058a4 FUN_803058a4 =====

void FUN_803058a4(int param_1)

{
  undefined *puVar1;
  
  FUN_8022d56c((int *)(param_1 + 4));
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_802f9884((int *)(param_1 + 0x1c));
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  FUN_8022d648((int *)(param_1 + 4));
  return;
}



// ===== 80305908 FUN_80305908 =====

int FUN_80305908(int param_1)

{
  int iVar1;
  
  FUN_8022d56c((int *)(param_1 + 4));
  iVar1 = FUN_802f9a58((int *)(param_1 + 0x1c));
  FUN_8022d648((int *)(param_1 + 4));
  return iVar1;
}



// ===== 8030595c FUN_8030595c =====

void FUN_8030595c(int param_1)

{
  undefined *puVar1;
  
  FUN_8022d56c((int *)(param_1 + 4));
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_802f9b24();
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  FUN_8022d648((int *)(param_1 + 4));
  return;
}



// ===== 803059d0 FUN_803059d0 =====

void FUN_803059d0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_802f85a0();
  FUN_802f86b8(puVar1,param_1,param_2);
  puVar1 = FUN_802f85a0();
  FUN_802f87f4(puVar1,param_1,param_2);
  return;
}



// ===== 80305a38 FUN_80305a38 =====

void FUN_80305a38(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_8057777c;
  fVar1 = FLOAT_80577778;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = 0;
  param_1[1] = param_1 + 1;
  param_1[2] = param_1 + 1;
  param_1[3] = 0;
  param_1[4] = param_1 + 4;
  param_1[5] = param_1 + 4;
  param_1[6] = 0;
  param_1[7] = param_1 + 7;
  param_1[8] = param_1 + 7;
  param_1[9] = 1;
  param_1[10] = 0x7fffffff;
  param_1[0xb] = fVar1;
  param_1[0xc] = fVar2;
  param_1[0xd] = 1;
  param_1[0xe] = fVar1;
  param_1[0x13] = fVar2;
  param_1[0xf] = fVar1;
  param_1[0x10] = fVar1;
  param_1[0x11] = fVar1;
  param_1[0x12] = fVar1;
  param_1[0x14] = fVar2;
  param_1[0x15] = fVar2;
  param_1[0x16] = fVar2;
  return;
}



// ===== 80305af4 FUN_80305af4 =====

int * FUN_80305af4(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80305b4c FUN_80305b4c =====

void FUN_80305b4c(int param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  puVar3 = *(undefined4 **)(param_1 + 4);
  while (puVar3 != (undefined4 *)(param_1 + 4)) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_802f6560(puVar3 + -0x3a);
    puVar3 = puVar2;
  }
  FUN_80305d58();
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 80305bc8 FUN_80305bc8 =====

void FUN_80305bc8(int param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  puVar3 = *(undefined4 **)(param_1 + 4);
  while (puVar3 != (undefined4 *)(param_1 + 4)) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_802f61c0((int)(puVar3 + -0x3a),param_2,param_3);
    puVar3 = puVar2;
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 80305c50 FUN_80305c50 =====

double FUN_80305c50(int param_1,int param_2)

{
  return (double)*(float *)(param_1 + param_2 * 4 + 0x3c);
}



// ===== 80305c60 FUN_80305c60 =====

void FUN_80305c60(int param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *local_18 [3];
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_802debd0((int *)(param_1 + 0xc),(int *)(param_2 + 0xf0));
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  for (local_18[0] = *(undefined4 **)(param_1 + 0x10); local_18[0] != (undefined4 *)(param_1 + 0x10)
      ; local_18[0] = (undefined4 *)*local_18[0]) {
    uVar2 = (uint)*(byte *)(local_18[0] + -0x19) + local_18[0][-0x2a];
    if ((int)uVar2 < 0x80) {
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    }
    else {
      uVar2 = 0x7f;
    }
    uVar3 = (uint)*(byte *)(param_2 + 0x8c) + *(int *)(param_2 + 0x48);
    if ((int)uVar3 < 0x80) {
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    }
    else {
      uVar3 = 0x7f;
    }
    if ((int)uVar3 < (int)uVar2) break;
  }
  FUN_802deba4((int *)(param_1 + 0xc),(int *)local_18,(int *)(param_2 + 0xf0));
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 80305d58 FUN_80305d58 =====

void FUN_80305d58(void)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_28;
  int *local_24;
  undefined4 *local_20;
  int *local_1c [7];
  
  iVar1 = FUN_80255a0c();
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (*(uint *)(iVar1 + 0xc) < 2) {
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  else {
    if (DAT_80571db8 == '\0') {
      FUN_80255624(-0x7fab78e8,&LAB_80305ad4,FUN_80305af4,0xc,0x80);
      FUN_802551b8(0,&LAB_80305edc,(undefined4 *)&DAT_80548708);
      DAT_80571db8 = '\x01';
    }
    while (*(int *)(iVar1 + 0xc) != 0) {
      piVar6 = *(int **)(iVar1 + 0x10);
      local_1c[0] = piVar6;
      FUN_802deab0((int *)(iVar1 + 0xc),local_1c);
      uVar3 = (uint)*(byte *)(piVar6 + -0x19) + piVar6[-0x2a];
      if ((int)uVar3 < 0x80) {
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      }
      else {
        uVar3 = 0x7f;
      }
      local_20 = &DAT_8054871c + uVar3 * 3;
      FUN_802deba4(&DAT_80548718 + uVar3 * 3,(int *)&local_20,piVar6);
    }
    piVar6 = &DAT_80548718;
    iVar4 = 0;
    do {
      if (*piVar6 != 0) {
        while (*piVar6 != 0) {
          piVar5 = (int *)piVar6[1];
          local_24 = piVar5;
          FUN_802deab0(piVar6,&local_24);
          local_28 = iVar1 + 0x10;
          FUN_802deba4((int *)(iVar1 + 0xc),&local_28,piVar5);
        }
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 3;
    } while (iVar4 < 0x80);
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  FUN_80255a58();
  return;
}



// ===== 80305ef8 FUN_80305ef8 =====

undefined4 FUN_80305ef8(int *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *local_18;
  int *local_14 [2];
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  uVar3 = (uint)*(byte *)(param_2 + 0x8c) + *(int *)(param_2 + 0x48);
  if ((int)uVar3 < 0x80) {
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  }
  else {
    uVar3 = 0x7f;
  }
  if (param_1[9] == 0) {
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    uVar4 = 0;
  }
  else {
    while (param_1[9] <= *param_1) {
      iVar1 = param_1[4];
      if ((int *)(iVar1 + -0xf0) == (int *)0x0) {
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        return 0;
      }
      uVar5 = (uint)*(byte *)(iVar1 + -100) + *(int *)(iVar1 + -0xa8);
      if ((int)uVar5 < 0x80) {
        uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      }
      else {
        uVar5 = 0x7f;
      }
      if ((int)uVar3 < (int)uVar5) {
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        return 0;
      }
      (**(code **)(*(int *)(iVar1 + -0xf0) + 0x10))();
    }
    local_14[0] = param_1 + 1;
    FUN_802deba4(param_1,(int *)local_14,(int *)(param_2 + 0xe8));
    puVar2 = FUN_80306860();
    FUN_8022d56c((int *)(puVar2 + 0x354));
    for (local_18 = (int *)param_1[4]; local_18 != param_1 + 4; local_18 = (int *)*local_18) {
      uVar3 = (uint)*(byte *)(local_18 + -0x19) + local_18[-0x2a];
      if ((int)uVar3 < 0x80) {
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      }
      else {
        uVar3 = 0x7f;
      }
      uVar5 = (uint)*(byte *)(param_2 + 0x8c) + *(int *)(param_2 + 0x48);
      if ((int)uVar5 < 0x80) {
        uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      }
      else {
        uVar5 = 0x7f;
      }
      if ((int)uVar5 < (int)uVar3) break;
    }
    FUN_802deba4(param_1 + 3,(int *)&local_18,(int *)(param_2 + 0xf0));
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    FUN_802f70b0(param_2,param_1);
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    uVar4 = 1;
  }
  return uVar4;
}



// ===== 803060d0 FUN_803060d0 =====

void FUN_803060d0(int *param_1,int param_2)

{
  undefined *puVar1;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_802debd0(param_1 + 3,(int *)(param_2 + 0xf0));
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_802debd0(param_1,(int *)(param_2 + 0xe8));
  FUN_802f70b8(param_2);
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 80306158 FUN_80306158 =====

void FUN_80306158(int *param_1,uint param_2)

{
  uint uVar1;
  undefined *puVar2;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  uVar1 = param_1[10];
  if ((int)param_2 <= (int)uVar1) {
    uVar1 = param_2 & ~((int)param_2 >> 0x1f);
  }
  param_1[9] = uVar1;
  while (param_1[9] < *param_1) {
    (**(code **)(*(int *)(param_1[4] + -0xf0) + 0x10))();
  }
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  return;
}



// ===== 803061e8 FUN_803061e8 =====

void FUN_803061e8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



// ===== 803061f0 FUN_803061f0 =====

undefined4 FUN_803061f0(int *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (param_1[9] == 0) {
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    return 0;
  }
  if (param_1[9] <= *param_1) {
    iVar1 = param_1[4];
    if (iVar1 == 0xf0) {
      puVar2 = FUN_80306860();
      FUN_8022d648((int *)(puVar2 + 0x354));
      return 0;
    }
    uVar3 = (uint)*(byte *)(iVar1 + -100) + *(int *)(iVar1 + -0xa8);
    if ((int)uVar3 < 0x80) {
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    }
    else {
      uVar3 = 0x7f;
    }
    if (param_2 < (int)uVar3) {
      puVar2 = FUN_80306860();
      FUN_8022d648((int *)(puVar2 + 0x354));
      return 0;
    }
  }
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  return 1;
}



// ===== 803062cc FUN_803062cc =====

void FUN_803062cc(int param_1,int param_2)

{
  undefined *puVar1;
  int local_18 [4];
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  *(int *)(param_2 + 8) = param_1;
  local_18[0] = param_1 + 0x1c;
  FUN_802deba4((int *)(param_1 + 0x18),local_18,(int *)(param_2 + 0x18));
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 80306334 FUN_80306334 =====

int FUN_80306334(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int local_18 [4];
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    iVar2 = 0;
  }
  else {
    local_18[0] = *(int *)(param_1 + 0x1c);
    iVar2 = local_18[0] + -0x18;
    FUN_802deab0((int *)(param_1 + 0x18),local_18);
    FUN_802fc494(iVar2,param_2);
    FUN_802f709c(param_2,iVar2);
    FUN_802fc3fc(iVar2);
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  return iVar2;
}



// ===== 803063dc FUN_803063dc =====

void FUN_803063dc(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int local_18 [3];
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  else {
    FUN_802fc49c(iVar2);
    FUN_802f70a4(param_2);
    local_18[0] = param_1 + 0x1c;
    FUN_802deba4((int *)(param_1 + 0x18),local_18,(int *)(iVar2 + 0x18));
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  return;
}



// ===== 8030647c FUN_8030647c =====

int FUN_8030647c(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (iVar1 == 0) {
    if (*param_2 != 0) {
      FUN_802f5fc0(*param_2);
    }
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 803064dc FUN_803064dc =====

/* WARNING: Removing unreachable block (ram,0x80306508) */

int FUN_803064dc(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *param_2;
  if ((iVar1 == 0) || (param_3 != *(int *)(iVar1 + 0x90))) {
    iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3,1,param_4);
    if (iVar1 == 0) {
      if (*param_2 != 0) {
        FUN_802f5fc0(*param_2);
      }
      FUN_802f6424(*param_2,1);
      iVar1 = 0;
    }
  }
  else {
    FUN_802f6424(iVar1,1);
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 80306584 FUN_80306584 =====

void FUN_80306584(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x80306598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc))();
  return;
}



// ===== 8030659c FUN_8030659c =====

void FUN_8030659c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = 0x4000;
  local_c = 0x4000;
  local_18 = param_9;
  local_10 = param_10;
  FUN_803065e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_18,
               &DAT_80549060,(undefined *)0x1697c,0x80550000,param_13,param_14,param_15,param_16);
  return;
}



// ===== 803065e4 FUN_803065e4 =====

/* WARNING: Removing unreachable block (ram,0x80306650) */

void FUN_803065e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar11;
  byte bVar12;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  undefined *puVar10;
  int iVar13;
  int iVar14;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar15;
  undefined4 in_stack_ffffffe8;
  
  uVar15 = FUN_80255a08();
  puVar1 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
  iVar13 = (int)uVar15;
  if (DAT_80571dc0 == '\0') {
    DAT_80571dc0 = '\x01';
    FUN_80226610(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570f40,
                 iVar13,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    puVar2 = FUN_802f08cc();
    uVar15 = FUN_802f09a8((int)puVar2);
    FUN_80273694(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar15 >> 0x20),(int)uVar15,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    do {
      cVar11 = FUN_80273734();
    } while (cVar11 == '\x01');
    bVar12 = FUN_802751e0();
    if (bVar12 == 1) {
      FUN_802f08cc();
      FUN_802f0f88();
    }
    else if (bVar12 == 0) {
      FUN_802f08cc();
      FUN_802f0f88();
    }
    else if (bVar12 < 3) {
      FUN_802f08cc();
      FUN_802f0f88();
    }
    else {
      FUN_802f08cc();
      FUN_802f0f88();
    }
    pcVar3 = (char *)FUN_802fce20();
    FUN_802fcec8(pcVar3);
    iVar4 = puVar1[3];
    iVar14 = iVar13 + iVar4 + puVar1[1];
    DAT_80571dc4 = FUN_802465c0();
    puVar2 = FUN_802f46b8();
    iVar5 = FUN_802f47e0(puVar2,DAT_80571dc4);
    iVar5 = iVar14 + iVar5;
    puVar2 = FUN_802f46b8();
    uVar6 = FUN_802f47e0(puVar2,DAT_80571dc4);
    puVar2 = FUN_802f46b8();
    FUN_802f47ec((int)puVar2,iVar14,uVar6);
    puVar7 = FUN_8030de70();
    iVar14 = FUN_8030df6c(puVar7,DAT_80571dc4);
    puVar7 = FUN_8030de70();
    uVar6 = FUN_8030df6c(puVar7,DAT_80571dc4);
    puVar7 = FUN_8030de70();
    FUN_8030df74(puVar7,iVar5,uVar6);
    puVar2 = FUN_802f74ec();
    FUN_802f75c8(puVar2,DAT_80571dc4);
    puVar2 = FUN_802f74ec();
    iVar8 = FUN_802f75c8(puVar2,DAT_80571dc4);
    piVar9 = FUN_802f74ec();
    FUN_802f75d4(piVar9,iVar5 + iVar14,iVar8);
    FUN_802fd190();
    FUN_8030b2f4(-0x7fab72d0,puVar1[2],iVar13,puVar1[3]);
    puVar10 = FUN_80306860();
    FUN_80306994(puVar10,*puVar1,iVar13 + iVar4,puVar1[1]);
  }
  FUN_80255a54();
  return;
}



// ===== 8030679c FUN_8030679c =====

undefined1 FUN_8030679c(void)

{
  return DAT_80571dc0;
}



// ===== 803067a4 FUN_803067a4 =====

void FUN_803067a4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_80571dc0 != '\0') {
    iVar2 = FUN_802302b4();
    do {
      puVar4 = FUN_802f08cc();
      uVar1 = countLeadingZeros(puVar4[0x14]);
      if (uVar1 >> 5 != 0) {
        return;
      }
      iVar3 = FUN_802302b4();
    } while ((uint)(iVar3 - iVar2) / (DAT_800000f8 >> 2) == 0);
  }
  return;
}



// ===== 80306818 FUN_80306818 =====

void FUN_80306818(void)

{
  FUN_8030b25c(-0x7fab72d0);
  FUN_802551b8(&DAT_80548d30,FUN_8030b270,(undefined4 *)&DAT_80548d20);
  return;
}



// ===== 80306860 FUN_80306860 =====

undefined * FUN_80306860(void)

{
  if (DAT_80571dc8 == '\0') {
    DAT_8055fd40 = 0;
    DAT_8055fd5c = 0;
    DAT_8055fd60 = 0;
    DAT_8055fd68 = 0;
    DAT_8055fd6c = &DAT_8055fd6c;
    DAT_8055fd70 = &DAT_8055fd6c;
    DAT_8055fd74 = 0;
    DAT_8055fd78 = &DAT_8055fd78;
    DAT_8055fd7c = &DAT_8055fd78;
    DAT_8055fd84 = 0;
    FUN_8022ca4c((undefined4 *)&DAT_8055fd10,&DAT_8055fd30,4);
    FUN_8022efd4((undefined4 *)&DAT_8055fd08);
    FUN_8022d534((undefined4 *)&DAT_8055fd44);
    FUN_802551b8(&DAT_8055f9f0,FUN_80306924,(undefined4 *)&DAT_8055f9e0);
    DAT_80571dc8 = '\x01';
  }
  return &DAT_8055f9f0;
}



// ===== 80306924 FUN_80306924 =====

int FUN_80306924(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 900) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 900),0);
    }
    if ((int *)(param_1 + 0x378) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 0x378),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80306994 FUN_80306994 =====

void FUN_80306994(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if (*(char *)(iVar1 + 0x394) == '\0') {
    *(int *)(iVar1 + 0x350) = param_3;
    *(undefined1 *)(iVar1 + 0x394) = 1;
    if (DAT_80571dc8 == '\0') {
      DAT_8055fd40 = 0;
      DAT_8055fd5c = 0;
      DAT_8055fd60 = 0;
      DAT_8055fd68 = 0;
      DAT_8055fd6c = &DAT_8055fd6c;
      DAT_8055fd70 = &DAT_8055fd6c;
      DAT_8055fd74 = 0;
      DAT_8055fd78 = &DAT_8055fd78;
      DAT_8055fd7c = &DAT_8055fd78;
      DAT_8055fd84 = 0;
      FUN_8022ca4c((undefined4 *)&DAT_8055fd10,&DAT_8055fd30,4);
      FUN_8022efd4((undefined4 *)&DAT_8055fd08);
      FUN_8022d534((undefined4 *)&DAT_8055fd44);
      FUN_802551b8(&DAT_8055f9f0,FUN_80306924,(undefined4 *)&DAT_8055f9e0);
      DAT_80571dc8 = '\x01';
    }
    iVar2 = FUN_8022f550(iVar1,FUN_80306bd8,&DAT_8055f9f0,param_3 + param_4,param_4,(int)uVar3,0);
    if (iVar2 != 0) {
      FUN_8022fbb8(iVar1);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 80306acc FUN_80306acc =====

void FUN_80306acc(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_80571dc8 == '\0') {
    DAT_8055fd40 = 0;
    DAT_8055fd5c = 0;
    DAT_8055fd60 = 0;
    DAT_8055fd68 = 0;
    DAT_8055fd6c = &DAT_8055fd6c;
    DAT_8055fd70 = &DAT_8055fd6c;
    DAT_8055fd74 = 0;
    DAT_8055fd78 = &DAT_8055fd78;
    DAT_8055fd7c = &DAT_8055fd78;
    DAT_8055fd84 = 0;
    FUN_8022ca4c((undefined4 *)&DAT_8055fd10,&DAT_8055fd30,4);
    FUN_8022efd4((undefined4 *)&DAT_8055fd08);
    FUN_8022d534((undefined4 *)&DAT_8055fd44);
    FUN_802551b8(&DAT_8055f9f0,FUN_80306924,(undefined4 *)&DAT_8055f9e0);
    DAT_80571dc8 = '\x01';
  }
  FUN_8022caac((int *)&DAT_8055fd10,1,0);
  puVar3 = DAT_8055fd78;
  while ((undefined4 **)puVar3 != &DAT_8055fd78) {
    puVar2 = (undefined4 *)*puVar3;
    (**(code **)(puVar3[2] + 0x10))();
    puVar3 = puVar2;
  }
  puVar1 = FUN_8030de70();
  FUN_8030e31c((int)puVar1);
  return;
}



// ===== 80306bd8 FUN_80306bd8 =====

undefined4
FUN_80306bd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = FUN_802f08cc();
  uVar2 = FUN_802f0ec4((int)puVar1,(int *)(param_9 + 0x36c),-0x7fcf9534);
  FUN_80306cf0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  puVar1 = FUN_802f08cc();
  FUN_802f0f30((int)puVar1,(int *)(param_9 + 0x36c));
  return 0;
}



// ===== 80306c2c FUN_80306c2c =====

void FUN_80306c2c(int param_1,int *param_2)

{
  int local_18 [3];
  
  FUN_8022d56c((int *)(param_1 + 0x354));
  local_18[0] = param_1 + 0x388;
  FUN_802deba4((int *)(param_1 + 900),local_18,param_2);
  FUN_8022d648((int *)(param_1 + 0x354));
  return;
}



// ===== 80306c94 FUN_80306c94 =====

void FUN_80306c94(int param_1,int *param_2)

{
  FUN_8022d56c((int *)(param_1 + 0x354));
  FUN_802debd0((int *)(param_1 + 900),param_2);
  FUN_8022d648((int *)(param_1 + 0x354));
  return;
}



// ===== 80306cf0 FUN_80306cf0 =====

void FUN_80306cf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  int local_28 [10];
  
  iVar1 = FUN_80255a0c();
  do {
    while( true ) {
      FUN_8022cb74((int *)(iVar1 + 800),local_28,1);
      if (local_28[0] != 1) break;
      FUN_8022d56c((int *)(iVar1 + 0x354));
      puVar3 = *(undefined4 **)(iVar1 + 0x37c);
      while (puVar3 != (undefined4 *)(iVar1 + 0x37c)) {
        puVar6 = (undefined4 *)*puVar3;
        (**(code **)(puVar3[2] + 0xc))();
        puVar3 = puVar6;
      }
      iVar2 = FUN_802302b4();
      FUN_802f46b8();
      FUN_802f4cc0();
      puVar3 = FUN_802f08cc();
      FUN_802f0ae8((int)puVar3);
      puVar3 = *(undefined4 **)(iVar1 + 0x388);
      while (puVar3 != (undefined4 *)(iVar1 + 0x388)) {
        puVar6 = (undefined4 *)*puVar3;
        (**(code **)(puVar3[2] + 0xc))();
        puVar3 = puVar6;
      }
      puVar3 = FUN_802f74ec();
      uVar7 = FUN_802f7668((int)puVar3);
      FUN_8030e918();
      puVar4 = FUN_8030de70();
      FUN_8030e26c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar4);
      iVar5 = FUN_802302b4();
      *(int *)(iVar1 + 0x390) = iVar5 - iVar2;
      puVar3 = *(undefined4 **)(iVar1 + 0x37c);
      while (puVar3 != (undefined4 *)(iVar1 + 0x37c)) {
        puVar6 = (undefined4 *)*puVar3;
        (**(code **)(puVar3[2] + 0x10))();
        puVar3 = puVar6;
      }
      FUN_8022d648((int *)(iVar1 + 0x354));
    }
  } while (local_28[0] != 2);
  puVar3 = *(undefined4 **)(iVar1 + 0x388);
  while (puVar3 != (undefined4 *)(iVar1 + 0x388)) {
    puVar6 = (undefined4 *)*puVar3;
    (**(code **)(puVar3[2] + 0x14))();
    puVar3 = puVar6;
  }
  FUN_80255a58();
  return;
}



// ===== 80306e44 FUN_80306e44 =====

void FUN_80306e44(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar2 >> 0x20);
  if (param_4 != 0) {
    FUN_8022c2b0();
    *puVar1 = (int)uVar2;
    puVar1[1] = param_3;
    puVar1[2] = param_3 / param_4;
    puVar1[3] = param_4;
    puVar1[4] = 0;
    FUN_8000443c((int)(puVar1 + 5),0,4);
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 80306ec4 FUN_80306ec4 =====

int FUN_80306ec4(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  
  FUN_8022c2b0();
  if (param_1[4] < param_1[3]) {
    for (iVar3 = 0; iVar3 < param_1[3] + 7 >> 3; iVar3 = iVar3 + 1) {
      bVar1 = *(byte *)((int)param_1 + iVar3 + 0x14);
      if (bVar1 != 0xff) {
        bVar4 = 1;
        iVar5 = 0;
        iVar6 = 8;
        do {
          if ((bVar1 & bVar4) == 0) {
            *(byte *)((int)param_1 + iVar3 + 0x14) = *(byte *)((int)param_1 + iVar3 + 0x14) | bVar4;
            iVar2 = param_1[2];
            iVar6 = *param_1;
            param_1[4] = param_1[4] + 1;
            FUN_8022c2d8();
            return iVar2 * (iVar5 + iVar3 * 8) + iVar6;
          }
          bVar4 = bVar4 << 1;
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  return 0;
}



// ===== 80306fa8 FUN_80306fa8 =====

void FUN_80306fa8(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  FUN_8022c2b0();
  uVar2 = (uint)(param_2 - *param_1) / (uint)param_1[2];
  uVar1 = uVar2 >> 3;
  *(byte *)((int)param_1 + uVar1 + 0x14) =
       *(byte *)((int)param_1 + uVar1 + 0x14) & ~(byte)(1 << (uVar2 & 7));
  param_1[4] = param_1[4] + -1;
  FUN_8022c2d8();
  return;
}



// ===== 80307020 FUN_80307020 =====

void FUN_80307020(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



// ===== 80307030 FUN_80307030 =====

/* WARNING: Removing unreachable block (ram,0x80307070) */

undefined4 FUN_80307030(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  pbVar4 = (byte *)FUN_8030e93c((uint)*(byte *)(iVar3 + 8),*(int *)(iVar3 + 0xc),iVar3 + 8);
  bVar1 = *pbVar4;
  if (bVar1 == 1) {
    uVar2 = 1;
  }
  else if (bVar1 == 0) {
    uVar2 = 2;
  }
  else if (bVar1 < 3) {
    uVar2 = 3;
  }
  else {
    uVar2 = 3;
  }
  *param_2 = uVar2;
  *(byte *)(param_2 + 1) = (byte)(-(uint)pbVar4[1] >> 0x1f);
  param_2[2] = (uint)pbVar4[2];
  param_2[3] = (uint)*(uint3 *)(pbVar4 + 3);
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(pbVar4 + 6);
  param_2[5] = *(undefined4 *)(pbVar4 + 8);
  param_2[6] = *(undefined4 *)(pbVar4 + 0xc);
  param_2[7] = *(undefined4 *)(pbVar4 + 0x10);
  param_2[8] = *(undefined4 *)(pbVar4 + 0x14);
  param_2[9] = *(undefined4 *)(pbVar4 + 0x18);
  param_2[10] = *(undefined4 *)(pbVar4 + 0x1c);
  param_2[0xb] = *(undefined4 *)(pbVar4 + 0x20);
  param_2[0xc] = *(undefined4 *)(pbVar4 + 0x24);
  param_2[0xd] = *(undefined4 *)(pbVar4 + 0x28);
  param_2[0xe] = *(undefined4 *)(pbVar4 + 0x2c);
  param_2[0xf] = *(undefined4 *)(pbVar4 + 0x30);
  return 1;
}



// ===== 80307144 FUN_80307144 =====

/* WARNING: Removing unreachable block (ram,0x803071a8) */

undefined4 FUN_80307144(int param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 4);
  pbVar3 = (byte *)FUN_8030e93c((uint)*(byte *)(iVar7 + 0x10),*(int *)(iVar7 + 0x14),iVar7 + 8);
  if (param_3 < (int)(uint)*pbVar3) {
    if (pbVar3[1] == 1) {
      puVar5 = (undefined1 *)
               FUN_8030e93c((uint)pbVar3[param_3 * 8 + 4],*(int *)(pbVar3 + param_3 * 8 + 8),
                            *(int *)(param_1 + 4) + 8);
      if (puVar5 == (undefined1 *)0x0) {
        return 0;
      }
      *param_2 = *puVar5;
      param_2[1] = puVar5[1];
      uVar1 = (uint)(byte)puVar5[8];
      *(uint *)(param_2 + 4) = uVar1;
      uVar6 = 0x20;
      if (uVar1 < 0x21) {
        uVar6 = uVar1;
      }
      iVar7 = 0;
      if (uVar6 != 0) {
        if (((8 < uVar6) && (uVar6 < 0x7fffffff)) &&
           (uVar1 = uVar6 - 1 >> 3, iVar2 = iVar7, 0 < (int)(uVar6 - 8))) {
          do {
            iVar7 = iVar2 + 8;
            param_2[iVar2 + 8] = puVar5[iVar2 + 9];
            param_2[iVar2 + 9] = puVar5[iVar2 + 10];
            param_2[iVar2 + 10] = puVar5[iVar2 + 0xb];
            param_2[iVar2 + 0xb] = puVar5[iVar2 + 0xc];
            param_2[iVar2 + 0xc] = puVar5[iVar2 + 0xd];
            param_2[iVar2 + 0xd] = puVar5[iVar2 + 0xe];
            param_2[iVar2 + 0xe] = puVar5[iVar2 + 0xf];
            param_2[iVar2 + 0xf] = puVar5[iVar2 + 0x10];
            uVar1 = uVar1 - 1;
            iVar2 = iVar7;
          } while (uVar1 != 0);
        }
        iVar2 = uVar6 - iVar7;
        if (iVar7 < (int)uVar6) {
          do {
            param_2[iVar7 + 8] = puVar5[iVar7 + 9];
            iVar2 = iVar2 + -1;
            iVar7 = iVar7 + 1;
          } while (iVar2 != 0);
        }
      }
    }
    else if (pbVar3[1] == 0) {
      pbVar3 = (byte *)FUN_8030e93c((uint)pbVar3[param_3 * 8 + 4],*(int *)(pbVar3 + param_3 * 8 + 8)
                                    ,*(int *)(param_1 + 4) + 8);
      if (pbVar3 == (byte *)0x0) {
        return 0;
      }
      *param_2 = 0x7f;
      param_2[1] = 0x40;
      uVar1 = (uint)*pbVar3;
      *(uint *)(param_2 + 4) = uVar1;
      uVar6 = 0x20;
      if (uVar1 < 0x21) {
        uVar6 = uVar1;
      }
      iVar7 = 0;
      if (uVar6 != 0) {
        if (((8 < uVar6) && (uVar6 < 0x7fffffff)) &&
           (uVar1 = uVar6 - 1 >> 3, iVar2 = iVar7, 0 < (int)(uVar6 - 8))) {
          do {
            iVar7 = iVar2 + 8;
            param_2[iVar2 + 8] = pbVar3[iVar2 + 1];
            param_2[iVar2 + 9] = pbVar3[iVar2 + 2];
            param_2[iVar2 + 10] = pbVar3[iVar2 + 3];
            param_2[iVar2 + 0xb] = pbVar3[iVar2 + 4];
            param_2[iVar2 + 0xc] = pbVar3[iVar2 + 5];
            param_2[iVar2 + 0xd] = pbVar3[iVar2 + 6];
            param_2[iVar2 + 0xe] = pbVar3[iVar2 + 7];
            param_2[iVar2 + 0xf] = pbVar3[iVar2 + 8];
            uVar1 = uVar1 - 1;
            iVar2 = iVar7;
          } while (uVar1 != 0);
        }
        iVar2 = uVar6 - iVar7;
        if (iVar7 < (int)uVar6) {
          do {
            param_2[iVar7 + 8] = pbVar3[iVar7 + 1];
            iVar2 = iVar2 + -1;
            iVar7 = iVar7 + 1;
          } while (iVar2 != 0);
        }
      }
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 80307408 FUN_80307408 =====

undefined4 FUN_80307408(undefined4 *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_60;
  ushort uStack_5a;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  
  (**(code **)(*(int *)*param_1 + 0x44))((int *)*param_1,0,0);
  iVar2 = (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,&iStack_60,0x40);
  if (iVar2 == 0x40) {
    if (iStack_60 == 0x5253544d) {
      uVar1 = (uint)uStack_5a;
      if (uVar1 < 0x100) {
        uVar1 = 0;
      }
      else {
        uVar1 = (~uVar1 | 0x100) - (0x100 - uVar1 >> 1) >> 0x1f;
      }
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      uVar3 = 0;
    }
    else if (param_3 < uStack_48) {
      uVar3 = 0;
    }
    else {
      (**(code **)(*(int *)*param_1 + 0x44))((int *)*param_1,0,0);
      iVar2 = (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,param_2,iStack_50 + iStack_4c);
      if (iVar2 == iStack_50 + iStack_4c) {
        if (*param_2 == 0x5253544d) {
          uVar1 = (uint)*(ushort *)((int)param_2 + 6);
          if (uVar1 < 0x100) {
            uVar1 = 0;
          }
          else {
            uVar1 = (~uVar1 | 0x100) - (0x100 - uVar1 >> 1) >> 0x1f;
          }
        }
        else {
          uVar1 = 0;
        }
        if (uVar1 != 0) {
          param_1[1] = param_2;
          iVar2 = param_2[4] + (int)param_2;
          param_1[2] = iVar2;
          FUN_8030e93c((uint)*(byte *)(iVar2 + 8),*(int *)(iVar2 + 0xc),iVar2 + 8);
        }
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 803075cc FUN_803075cc =====

undefined1 FUN_803075cc(int param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    puVar1 = (undefined1 *)
             FUN_8030e93c((uint)*(byte *)(iVar3 + 0x18),*(int *)(iVar3 + 0x1c),iVar3 + 8);
    uVar2 = *puVar1;
  }
  return uVar2;
}



// ===== 80307614 FUN_80307614 =====

bool FUN_80307614(int param_1,undefined4 *param_2)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 4) != 0;
  if (bVar1) {
    FUN_80307030(param_1 + 4,param_2);
  }
  return bVar1;
}



// ===== 80307650 FUN_80307650 =====

bool FUN_80307650(int param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 4) != 0;
  if (bVar1) {
    FUN_80307144(param_1 + 4,param_2,param_3);
  }
  return bVar1;
}



// ===== 8030768c FUN_8030768c =====

undefined4 FUN_8030768c(int param_1,undefined2 *param_2,undefined2 *param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    pcVar4 = (char *)FUN_8030e93c((uint)*(byte *)(iVar3 + 8),*(int *)(iVar3 + 0xc),iVar3 + 8);
    if (*pcVar4 == '\x02') {
      iVar3 = *(int *)(param_1 + 8);
      pbVar5 = (byte *)FUN_8030e93c((uint)*(byte *)(iVar3 + 0x18),*(int *)(iVar3 + 0x1c),iVar3 + 8);
      if (param_4 < (int)(uint)*pbVar5) {
        pbVar5 = (byte *)FUN_8030e93c((uint)pbVar5[param_4 * 8 + 4],
                                      *(int *)(pbVar5 + param_4 * 8 + 8),*(int *)(param_1 + 8) + 8);
        puVar6 = (undefined2 *)
                 FUN_8030e93c((uint)*pbVar5,*(int *)(pbVar5 + 4),*(int *)(param_1 + 8) + 8);
        uVar1 = puVar6[1];
        *param_2 = *puVar6;
        param_2[1] = uVar1;
        uVar1 = puVar6[3];
        param_2[2] = puVar6[2];
        param_2[3] = uVar1;
        uVar1 = puVar6[5];
        param_2[4] = puVar6[4];
        param_2[5] = uVar1;
        uVar1 = puVar6[7];
        param_2[6] = puVar6[6];
        param_2[7] = uVar1;
        uVar1 = puVar6[9];
        param_2[8] = puVar6[8];
        param_2[9] = uVar1;
        uVar1 = puVar6[0xb];
        param_2[10] = puVar6[10];
        param_2[0xb] = uVar1;
        uVar1 = puVar6[0xd];
        param_2[0xc] = puVar6[0xc];
        param_2[0xd] = uVar1;
        uVar1 = puVar6[0xf];
        param_2[0xe] = puVar6[0xe];
        param_2[0xf] = uVar1;
        param_2[0x10] = puVar6[0x10];
        param_2[0x11] = puVar6[0x11];
        param_2[0x12] = puVar6[0x12];
        param_2[0x13] = puVar6[0x13];
        *param_3 = puVar6[0x14];
        param_3[1] = puVar6[0x15];
        param_3[2] = puVar6[0x16];
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8030781c FUN_8030781c =====

/* WARNING: Removing unreachable block (ram,0x8030787c) */

undefined4 FUN_8030781c(undefined4 *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 auStack_40 [24];
  
  uVar5 = param_1[1];
  if (-1 < (int)(-uVar5 | uVar5)) {
    return 0;
  }
  (**(code **)(*(int *)*param_1 + 0x44))
            ((int *)*param_1,*(int *)(uVar5 + 0x18) + param_4 * param_5 * 4 + 8,0);
  iVar3 = (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,auStack_40,0x20);
  if (iVar3 != 0x20) {
    return 0;
  }
  iVar3 = 0;
  iVar4 = 0;
  if (0 < (int)param_5) {
    uVar5 = param_5 >> 2;
    if (uVar5 != 0) {
      do {
        *(undefined2 *)(param_2 + iVar4) = *(undefined2 *)((int)auStack_40 + iVar3);
        *(undefined2 *)(param_3 + iVar4) = auStack_40[iVar4 + 1];
        *(undefined2 *)(param_2 + iVar4 + 2) = *(undefined2 *)((int)auStack_40 + iVar3 + 4);
        *(undefined2 *)(param_3 + iVar4 + 2) = auStack_40[iVar4 + 3];
        *(undefined2 *)(param_2 + iVar4 + 4) = *(undefined2 *)((int)auStack_40 + iVar3 + 8);
        *(undefined2 *)(param_3 + iVar4 + 4) = auStack_40[iVar4 + 5];
        iVar2 = iVar3 + 0xc;
        iVar3 = iVar3 + 0x10;
        *(undefined2 *)(param_2 + iVar4 + 6) = *(undefined2 *)((int)auStack_40 + iVar2);
        *(undefined2 *)(param_3 + iVar4 + 6) = auStack_40[iVar4 + 7];
        iVar4 = iVar4 + 8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      param_5 = param_5 & 3;
      if (param_5 == 0) {
        return 1;
      }
    }
    do {
      puVar1 = (undefined2 *)((int)auStack_40 + iVar3);
      iVar3 = iVar3 + 4;
      *(undefined2 *)(param_2 + iVar4) = *puVar1;
      *(undefined2 *)(param_3 + iVar4) = auStack_40[iVar4 + 1];
      iVar4 = iVar4 + 2;
      param_5 = param_5 - 1;
    } while (param_5 != 0);
  }
  return 1;
}



// ===== 803079d0 FUN_803079d0 =====

undefined4 * FUN_803079d0(undefined4 *param_1)

{
  FUN_802f5938(param_1);
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  *param_1 = &DAT_8039d618;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = &DAT_8039d63c;
  *(undefined1 *)(param_1 + 0x47) = 0;
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 0;
  param_1[0x5c] = &DAT_8039d678;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = param_1 + 0x65;
  param_1[0x66] = param_1 + 0x65;
  param_1[0x67] = 0;
  FUN_80255624((int)(param_1 + 0x68),&LAB_8030a130,FUN_80307b20,0x34,0x20);
  param_1[0x209] = 0;
  if (DAT_80571dd0 == '\0') {
    FUN_8022d534((undefined4 *)&DAT_80563da0);
    DAT_80571dd0 = '\x01';
  }
  FUN_802faa98(param_1 + 0x67,(int)(param_1 + 0x68),0x680,0x34);
  return param_1;
}



// ===== 80307ac8 FUN_80307ac8 =====

int FUN_80307ac8(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8030ab94(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80307b20 FUN_80307b20 =====

int FUN_80307b20(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8030ab94(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80307b78 FUN_80307b78 =====

undefined4 * FUN_80307b78(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8039d618;
    param_1[0x36] = &DAT_8039d63c;
    (*(code *)PTR_FUN_8039d628)();
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    if (*(char *)(param_1 + 0x47) == '\0') {
      puVar1 = FUN_80306860();
      FUN_8022d648((int *)(puVar1 + 0x354));
    }
    else {
      param_1[0x208] = 0;
      FUN_802fabdc(param_1 + 0x67,param_1 + 0x68,0x680);
      *(undefined1 *)(param_1 + 0x47) = 0;
      puVar1 = FUN_80306860();
      FUN_8022d648((int *)(puVar1 + 0x354));
    }
    FUN_8025571c((int)(param_1 + 0x68),FUN_80307b20,0x34,0x20);
    if (param_1 + 100 != (int *)0x0) {
      FUN_802dea2c(param_1 + 100,0);
    }
    if (param_1 + 0x5c != (undefined4 *)0x0) {
      FUN_8030ab94((int)(param_1 + 0x5c),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80307c78 FUN_80307c78 =====

void FUN_80307c78(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  bool bVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  puVar3 = FUN_80306860();
  FUN_8022d56c((int *)(puVar3 + 0x354));
  if (*(char *)(piVar2 + 0x47) != '\0') {
    (**(code **)(*piVar2 + 0x10))(piVar2);
    puVar3 = FUN_80306860();
    FUN_8022d56c((int *)(puVar3 + 0x354));
    if (*(char *)(piVar2 + 0x47) == '\0') {
      puVar3 = FUN_80306860();
      FUN_8022d648((int *)(puVar3 + 0x354));
    }
    else {
      piVar2[0x208] = 0;
      FUN_802fabdc(piVar2 + 0x67,piVar2 + 0x68,0x680);
      *(undefined1 *)(piVar2 + 0x47) = 0;
      puVar3 = FUN_80306860();
      FUN_8022d648((int *)(puVar3 + 0x354));
    }
  }
  FUN_803085c0((int)piVar2);
  iVar6 = 0x10;
  if (param_3 < 0x11) {
    iVar6 = param_3;
  }
  piVar2[0x20b] = iVar6;
  iVar6 = 0;
  piVar5 = piVar2;
  while( true ) {
    if (param_4 == 0) break;
    if ((param_4 & 1) != 0) {
      if (7 < iVar6) break;
      *(undefined1 *)(piVar5 + 0x2dd) = 1;
    }
    param_4 = param_4 >> 1;
    piVar5 = piVar5 + 0xe;
    iVar6 = iVar6 + 1;
  }
  iVar4 = 8;
  if (iVar6 < 9) {
    iVar4 = iVar6;
  }
  piVar2[0x20a] = iVar4;
  if (iVar4 == 0) {
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
  }
  else {
    piVar2[0x20c] = param_5;
    piVar2[0x208] = (int)uVar7;
    FUN_8022c2b0();
    if (0 < piVar2[0x20b]) {
      iVar6 = 0;
      piVar5 = piVar2;
LAB_80307e1c:
      if (iVar6 < piVar2[0x20b]) {
        iVar4 = FUN_80306ec4((int *)piVar2[0x208]);
        if (iVar4 != 0) goto LAB_80307e10;
        piVar5 = piVar2;
        for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
          FUN_80306fa8((int *)piVar2[0x208],piVar5[0x20d]);
          piVar5[0x20d] = 0;
          piVar5 = piVar5 + 0xd;
        }
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_8022c2d8();
        puVar3 = FUN_80306860();
        FUN_8022d648((int *)(puVar3 + 0x354));
        goto LAB_80307e78;
      }
      *(undefined1 *)((int)piVar2 + 299) = 1;
    }
    FUN_8022c2d8();
    *(undefined1 *)(piVar2 + 0x47) = 1;
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
  }
LAB_80307e78:
  FUN_80255a54();
  return;
LAB_80307e10:
  piVar5[0x20d] = iVar4;
  piVar5 = piVar5 + 0xd;
  iVar6 = iVar6 + 1;
  goto LAB_80307e1c;
}



// ===== 80307e90 FUN_80307e90 =====

void FUN_80307e90(int *param_1)

{
  undefined *puVar1;
  
  (**(code **)(*param_1 + 0x10))();
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)(param_1 + 0x47) == '\0') {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  else {
    param_1[0x208] = 0;
    FUN_802fabdc(param_1 + 0x67,param_1 + 0x68,0x680);
    *(undefined1 *)(param_1 + 0x47) = 0;
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  return;
}



// ===== 80307f20 FUN_80307f20 =====

undefined4 FUN_80307f20(int *param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  param_1[0x209] = param_2;
  param_1[0x5a] = param_3;
  param_1[0x5b] = param_4;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined1 *)((int)param_1 + 0x121) = 0;
  *(undefined1 *)((int)param_1 + 0x122) = 0;
  *(undefined1 *)((int)param_1 + 0x11d) = 1;
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    piVar2 = param_1 + 0x34;
  }
  puVar1 = FUN_80306860();
  FUN_80306c2c((int)puVar1,piVar2);
  param_1[0x60] = (int)param_1;
  param_1[0x61] = param_1[0x209];
  param_1[0x62] = param_1[0x5a];
  param_1[99] = param_1[0x5b];
  puVar1 = FUN_8030abd4();
  FUN_8030ad4c((int)puVar1,(int)(param_1 + 0x5c),1);
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return 1;
}



// ===== 80307ff8 FUN_80307ff8 =====

void FUN_80307ff8(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  int local_b8;
  uint local_b4;
  int local_b0 [2];
  undefined4 local_a8;
  undefined1 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  uint local_94;
  undefined4 local_90 [36];
  
  iVar2 = FUN_80255a04();
  puVar3 = FUN_80306860();
  FUN_8022d56c((int *)(puVar3 + 0x354));
  if (*(char *)(iVar2 + 0x11f) == '\0') {
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
    goto LAB_80308378;
  }
  if (*(char *)(iVar2 + 0x11e) == '\0') {
    iVar4 = FUN_80308e0c();
    if (iVar4 == 0) {
      iVar4 = iVar2;
      for (iVar8 = 0; iVar8 < *(int *)(iVar2 + 0x82c); iVar8 = iVar8 + 1) {
        if (*(int *)(iVar4 + 0x834) != 0) {
          FUN_80306fa8(*(int **)(iVar2 + 0x820),*(int *)(iVar4 + 0x834));
          *(undefined4 *)(iVar4 + 0x834) = 0;
        }
        iVar4 = iVar4 + 0x34;
      }
      puVar3 = FUN_80306860();
      FUN_8022d648((int *)(puVar3 + 0x354));
      goto LAB_80308378;
    }
    local_b0[0] = 0;
    local_b4 = 0;
    local_b8 = 0;
    iVar4 = FUN_80309de4(iVar2,local_b0,(int *)&local_b4,&local_b8);
    if (iVar4 == 0) {
      puVar3 = FUN_80306860();
      FUN_8022d648((int *)(puVar3 + 0x354));
      goto LAB_80308378;
    }
    uVar10 = 0;
    iVar4 = *(int *)(iVar2 + 0xdc);
    uVar7 = *(int *)(iVar2 + 0x138) * *(int *)(iVar2 + 0x150);
    *(int *)(iVar2 + 300) = *(int *)(iVar2 + 300) + local_b8;
    if (iVar4 == 2) {
      uVar10 = uVar7;
    }
    else if (iVar4 < 2) {
      if (0 < iVar4) {
        uVar10 = uVar7 >> 1;
      }
    }
    else if (iVar4 < 4) {
      uVar10 = (uVar7 >> 3) * 0xe;
      if ((uVar7 & 7) != 0) {
        uVar10 = uVar10 + ((uVar7 & 7) - 1) * 2;
      }
    }
    pcVar9 = (char *)(iVar2 + 0xb74);
    for (iVar4 = 0; iVar4 < *(int *)(iVar2 + 0x828); iVar4 = iVar4 + 1) {
      if (*pcVar9 != '\0') {
        local_a8 = *(undefined4 *)(iVar2 + 0xdc);
        puVar6 = local_90;
        local_a4 = 1;
        local_a0 = *(undefined4 *)(pcVar9 + 0xc);
        local_9c = *(undefined4 *)(iVar2 + 0xe8);
        local_98 = 0;
        for (iVar8 = 0; iVar8 < *(int *)(pcVar9 + 0xc); iVar8 = iVar8 + 1) {
          if (iVar8 < 2) {
            if ((byte)pcVar9[iVar8 + 0x10] < 0x10) {
              puVar5 = (undefined4 *)(iVar2 + (uint)(byte)pcVar9[iVar8 + 0x10] * 0x34 + 0x834);
            }
            else {
              puVar5 = (undefined4 *)0x0;
            }
          }
          else {
            puVar5 = (undefined4 *)0x0;
          }
          if (puVar5 != (undefined4 *)0x0) {
            *puVar6 = *puVar5;
            uVar1 = *(undefined2 *)((int)puVar5 + 6);
            *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(puVar5 + 1);
            *(undefined2 *)((int)puVar6 + 6) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 10);
            *(undefined2 *)(puVar6 + 2) = *(undefined2 *)(puVar5 + 2);
            *(undefined2 *)((int)puVar6 + 10) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 0xe);
            *(undefined2 *)(puVar6 + 3) = *(undefined2 *)(puVar5 + 3);
            *(undefined2 *)((int)puVar6 + 0xe) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 0x12);
            *(undefined2 *)(puVar6 + 4) = *(undefined2 *)(puVar5 + 4);
            *(undefined2 *)((int)puVar6 + 0x12) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 0x16);
            *(undefined2 *)(puVar6 + 5) = *(undefined2 *)(puVar5 + 5);
            *(undefined2 *)((int)puVar6 + 0x16) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 0x1a);
            *(undefined2 *)(puVar6 + 6) = *(undefined2 *)(puVar5 + 6);
            *(undefined2 *)((int)puVar6 + 0x1a) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 0x1e);
            *(undefined2 *)(puVar6 + 7) = *(undefined2 *)(puVar5 + 7);
            *(undefined2 *)((int)puVar6 + 0x1e) = uVar1;
            uVar1 = *(undefined2 *)((int)puVar5 + 0x22);
            *(undefined2 *)(puVar6 + 8) = *(undefined2 *)(puVar5 + 8);
            *(undefined2 *)((int)puVar6 + 0x22) = uVar1;
            *(undefined2 *)(puVar6 + 9) = *(undefined2 *)(puVar5 + 9);
            *(undefined2 *)((int)puVar6 + 0x26) = *(undefined2 *)((int)puVar5 + 0x26);
            *(undefined2 *)(puVar6 + 10) = *(undefined2 *)(puVar5 + 10);
            *(undefined2 *)((int)puVar6 + 0x2a) = *(undefined2 *)((int)puVar5 + 0x2a);
            *(undefined2 *)(puVar6 + 0xb) = *(undefined2 *)(puVar5 + 0xb);
            *(undefined2 *)((int)puVar6 + 0x2e) = *(undefined2 *)((int)puVar5 + 0x2e);
            *(undefined2 *)(puVar6 + 0xc) = *(undefined2 *)(puVar5 + 0xc);
            *(ushort *)((int)puVar6 + 0x26) = (ushort)*(byte *)*puVar5;
          }
          puVar6 = puVar6 + 0xd;
        }
        local_94 = uVar10;
        FUN_8022c2b0();
        if (*(int *)(pcVar9 + 4) != 0) {
          FUN_8030c04c(*(int *)(pcVar9 + 4),&local_a8,local_b4);
          FUN_8030cbc4();
          FUN_8030c2c4(*(int *)(pcVar9 + 4));
        }
        FUN_8022c2d8();
      }
      pcVar9 = pcVar9 + 0x38;
    }
    if (local_b0[0] == *(int *)(iVar2 + 0xfc) + -2) {
      FUN_803098b8();
    }
    else if (local_b0[0] == *(int *)(iVar2 + 0xfc) + -1) {
      FUN_803098b8();
    }
    FUN_80309d30();
    *(undefined1 *)(iVar2 + 0x11e) = 1;
  }
  puVar3 = FUN_80306860();
  FUN_8022d648((int *)(puVar3 + 0x354));
LAB_80308378:
  FUN_80255a50();
  return;
}



// ===== 80308390 FUN_80308390 =====

void FUN_80308390(void)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_80255a0c();
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  iVar4 = 0;
  piVar3 = piVar1;
  do {
    if ((*(char *)(piVar3 + 0x2dd) != '\0') && (piVar3[0x2de] != 0)) {
      FUN_8030c2e4();
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 0xe;
  } while (iVar4 < 8);
  if (*(char *)((int)piVar1 + 0x11d) != '\0') {
    piVar3 = piVar1;
    if (piVar1 != (int *)0x0) {
      piVar3 = piVar1 + 0x34;
    }
    puVar2 = FUN_80306860();
    FUN_80306c94((int)puVar2,piVar3);
  }
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  FUN_8030abd4();
  FUN_8030b0ac();
  FUN_8022c2b0();
  if (piVar1[100] != 0) {
    while (piVar1[100] != 0) {
      FUN_8030abd4();
      FUN_8030b0ac();
    }
  }
  FUN_8022c2d8();
  piVar3 = piVar1;
  for (iVar4 = 0; iVar4 < piVar1[0x20b]; iVar4 = iVar4 + 1) {
    if (piVar3[0x20d] != 0) {
      FUN_80306fa8((int *)piVar1[0x208],piVar3[0x20d]);
      piVar3[0x20d] = 0;
    }
    piVar3 = piVar3 + 0xd;
  }
  FUN_8022c2b0();
  piVar3 = piVar1 + 0x2dd;
  for (iVar4 = 0; iVar4 < piVar1[0x20a]; iVar4 = iVar4 + 1) {
    if ((*(char *)piVar3 != '\0') && (piVar3[1] != 0)) {
      FUN_8030bf80();
      piVar3[1] = 0;
    }
    piVar3 = piVar3 + 0xe;
  }
  FUN_8022c2d8();
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if ((int *)piVar1[0x209] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x209] + 0x10))();
    piVar1[0x209] = 0;
  }
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  *(undefined1 *)((int)piVar1 + 0x11e) = 0;
  *(undefined1 *)((int)piVar1 + 0x11f) = 0;
  *(undefined1 *)((int)piVar1 + 0x11d) = 0;
  FUN_80255a58();
  return;
}



// ===== 80308558 FUN_80308558 =====

void FUN_80308558(int param_1,int param_2)

{
  undefined *puVar1;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  *(char *)(param_1 + 0x123) = (char)param_2;
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 0x125) = 1;
  }
  FUN_80309d30();
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 803085c0 FUN_803085c0 =====

void FUN_803085c0(int param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_802f5c2c(param_1);
  fVar2 = FLOAT_80577798;
  fVar1 = FLOAT_80577780;
  *(undefined1 *)(param_1 + 0x11e) = 0;
  *(undefined1 *)(param_1 + 0x11f) = 0;
  *(undefined1 *)(param_1 + 0x12a) = 0;
  *(undefined1 *)(param_1 + 0x123) = 0;
  *(undefined1 *)(param_1 + 0x124) = 0;
  *(undefined1 *)(param_1 + 0x125) = 0;
  *(undefined1 *)(param_1 + 0x126) = 0;
  *(undefined1 *)(param_1 + 0x129) = 0;
  *(undefined1 *)(param_1 + 0x127) = 0;
  *(undefined1 *)(param_1 + 0x128) = 0;
  *(undefined1 *)(param_1 + 299) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x830) = 1;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined1 *)(param_1 + 0xb74) = 0;
  *(float *)(param_1 + 0xba4) = fVar2;
  *(float *)(param_1 + 0xba8) = fVar1;
  *(undefined4 *)(param_1 + 0xb78) = 0;
  *(undefined1 *)(param_1 + 0xbac) = 0;
  *(float *)(param_1 + 0xbdc) = fVar2;
  *(float *)(param_1 + 0xbe0) = fVar1;
  *(undefined4 *)(param_1 + 0xbb0) = 0;
  *(undefined1 *)(param_1 + 0xbe4) = 0;
  *(float *)(param_1 + 0xc14) = fVar2;
  *(float *)(param_1 + 0xc18) = fVar1;
  *(undefined4 *)(param_1 + 0xbe8) = 0;
  *(undefined1 *)(param_1 + 0xc1c) = 0;
  *(float *)(param_1 + 0xc4c) = fVar2;
  *(float *)(param_1 + 0xc50) = fVar1;
  *(undefined4 *)(param_1 + 0xc20) = 0;
  *(undefined1 *)(param_1 + 0xc54) = 0;
  *(float *)(param_1 + 0xc84) = fVar2;
  *(float *)(param_1 + 0xc88) = fVar1;
  *(undefined4 *)(param_1 + 0xc58) = 0;
  *(undefined1 *)(param_1 + 0xc8c) = 0;
  *(float *)(param_1 + 0xcbc) = fVar2;
  *(float *)(param_1 + 0xcc0) = fVar1;
  *(undefined4 *)(param_1 + 0xc90) = 0;
  *(undefined1 *)(param_1 + 0xcc4) = 0;
  *(float *)(param_1 + 0xcf4) = fVar2;
  *(float *)(param_1 + 0xcf8) = fVar1;
  *(undefined4 *)(param_1 + 0xcc8) = 0;
  *(undefined1 *)(param_1 + 0xcfc) = 0;
  *(float *)(param_1 + 0xd2c) = fVar2;
  *(float *)(param_1 + 0xd30) = fVar1;
  *(undefined4 *)(param_1 + 0xd00) = 0;
  *(undefined4 *)(param_1 + 0x834) = 0;
  *(undefined4 *)(param_1 + 0x868) = 0;
  *(undefined4 *)(param_1 + 0x89c) = 0;
  *(undefined4 *)(param_1 + 0x8d0) = 0;
  *(undefined4 *)(param_1 + 0x904) = 0;
  *(undefined4 *)(param_1 + 0x938) = 0;
  *(undefined4 *)(param_1 + 0x96c) = 0;
  *(undefined4 *)(param_1 + 0x9a0) = 0;
  *(undefined4 *)(param_1 + 0x9d4) = 0;
  *(undefined4 *)(param_1 + 0xa08) = 0;
  *(undefined4 *)(param_1 + 0xa3c) = 0;
  *(undefined4 *)(param_1 + 0xa70) = 0;
  *(undefined4 *)(param_1 + 0xaa4) = 0;
  *(undefined4 *)(param_1 + 0xad8) = 0;
  *(undefined4 *)(param_1 + 0xb0c) = 0;
  *(undefined4 *)(param_1 + 0xb40) = 0;
  return;
}



// ===== 803086f4 FUN_803086f4 =====

void FUN_803086f4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar5;
  byte bVar6;
  uint uVar4;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 local_68;
  undefined4 auStack_64 [3];
  undefined2 local_58 [16];
  undefined2 local_38 [28];
  
  uVar10 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  FUN_8022d56c((int *)&DAT_80563da0);
  local_68 = (int)uVar10;
  FUN_80307020(auStack_64);
  iVar3 = FUN_80307408(&local_68,(int *)&DAT_8055fda0,0x4000);
  if (iVar3 == 0) {
    FUN_8022d648((int *)&DAT_80563da0);
  }
  else {
    bVar5 = FUN_80307614((int)&local_68,(undefined4 *)(iVar2 + 0xdc));
    if (bVar5) {
      if (*(int *)(iVar2 + 0x82c) == 0) {
        bVar6 = FUN_803075cc((int)&local_68);
        uVar4 = (uint)bVar6;
        if (0x10 < uVar4) {
          uVar4 = 0x10;
        }
        *(uint *)(iVar2 + 0x82c) = uVar4;
      }
      iVar9 = 0;
      for (iVar3 = 0; iVar3 < *(int *)(iVar2 + 0x828); iVar3 = iVar3 + 1) {
        bVar5 = FUN_80307650((int)&local_68,(undefined1 *)(iVar2 + iVar9 + 0xb7c),iVar3);
        if (!bVar5) {
          FUN_8022d648((int *)&DAT_80563da0);
          goto LAB_8030899c;
        }
        iVar9 = iVar9 + 0x38;
      }
      uVar4 = countLeadingZeros(*(int *)(iVar2 + 0xdc) + -3);
      if (uVar4 >> 5 != 0) {
        iVar9 = 0;
        for (iVar3 = 0; iVar3 < *(int *)(iVar2 + 0x82c); iVar3 = iVar3 + 1) {
          iVar8 = FUN_8030768c((int)&local_68,(undefined2 *)(iVar2 + iVar9 + 0x838),
                               (undefined2 *)(iVar2 + iVar9 + 0x860),iVar3);
          if (iVar8 == 0) {
            FUN_8022d648((int *)&DAT_80563da0);
            goto LAB_8030899c;
          }
          iVar9 = iVar9 + 0x34;
        }
        if (param_4 != 0) {
          if ((param_3 != 0) && (param_3 == 1)) {
            iVar3 = param_4 * *(int *)(iVar2 + 0xe8);
            iVar3 = iVar3 / 1000 + (iVar3 >> 0x1f);
            param_4 = iVar3 - (iVar3 >> 0x1f);
          }
          iVar3 = FUN_8030781c(&local_68,(int)local_38,(int)local_58,
                               param_4 / *(int *)(iVar2 + 0x104),*(uint *)(iVar2 + 0xe4));
          if (iVar3 == 0) {
            FUN_8022d648((int *)&DAT_80563da0);
            goto LAB_8030899c;
          }
          iVar3 = 0;
          iVar9 = 0;
          for (iVar8 = 0; iVar8 < *(int *)(iVar2 + 0xe4); iVar8 = iVar8 + 1) {
            iVar7 = iVar2 + iVar3;
            iVar3 = iVar3 + 0x34;
            *(undefined2 *)(iVar7 + 0x85c) = *(undefined2 *)((int)local_38 + iVar9);
            puVar1 = (undefined2 *)((int)local_58 + iVar9);
            iVar9 = iVar9 + 2;
            *(undefined2 *)(iVar7 + 0x85e) = *puVar1;
          }
        }
      }
      iVar3 = FUN_80308c14();
      if (iVar3 == 0) {
        FUN_8022d648((int *)&DAT_80563da0);
      }
      else {
        *(undefined4 *)(iVar2 + 0x130) = 0;
        for (iVar3 = 0; iVar3 < *(int *)(iVar2 + 0x140); iVar3 = iVar3 + 1) {
          FUN_80309b04();
          *(int *)(iVar2 + 0x130) = *(int *)(iVar2 + 0x130) + 1;
          if (*(char *)(iVar2 + 0x12a) != '\0') break;
        }
        if ((*(uint *)(iVar2 + 0xfc) < 3) && (*(char *)(iVar2 + 0xe0) == '\0')) {
          FUN_80309a14();
        }
        FUN_8022d648((int *)&DAT_80563da0);
      }
    }
    else {
      FUN_8022d648((int *)&DAT_80563da0);
    }
  }
LAB_8030899c:
  FUN_80255a54();
  return;
}



// ===== 803089b4 FUN_803089b4 =====

void FUN_803089b4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7)

{
  undefined2 *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  ushort local_68 [52];
  
  uVar15 = FUN_802559dc();
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  piVar7 = (int *)uVar15;
  if (piVar7 != (int *)0x0) {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))(piVar7); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)*puVar5) {
      if (puVar5 == &DAT_80571cf8) {
        bVar2 = true;
        goto LAB_80308a24;
      }
    }
    bVar2 = false;
LAB_80308a24:
    if (bVar2) {
      piVar6 = piVar7;
      goto LAB_80308a38;
    }
  }
  piVar6 = (int *)0x0;
LAB_80308a38:
  if (piVar6 != (int *)0x0) {
    piVar6[0x1a] = 1;
  }
  FUN_8022d56c((int *)&DAT_80563da0);
  FUN_8022770c(0x8055fda0,0x4000);
  iVar13 = 0;
  iVar14 = param_3 + (uint)*(ushort *)(iVar4 + 0xec);
  do {
    iVar8 = *(int *)(iVar4 + 0x82c);
    if (iVar8 <= iVar13) {
      if ((param_7 != 0) &&
         (uVar3 = countLeadingZeros(*(int *)(iVar4 + 0xdc) + -3), uVar3 >> 5 != 0)) {
        iVar13 = 0;
        iVar14 = 0;
        for (iVar9 = 0; (iVar9 < iVar8 && (iVar9 < 0x10)); iVar9 = iVar9 + 1) {
          puVar1 = (undefined2 *)((int)local_68 + iVar14);
          iVar14 = iVar14 + 2;
          *(undefined2 *)(iVar4 + iVar13 + 0x866) = *puVar1;
          iVar13 = iVar13 + 0x34;
        }
        *(undefined1 *)(iVar4 + 0x128) = 1;
      }
      if (*(char *)(iVar4 + 0x11f) == '\0') {
        iVar13 = *(int *)(iVar4 + 0x130) + -1;
        *(int *)(iVar4 + 0x130) = iVar13;
        if (iVar13 == 0) {
          *(undefined1 *)(iVar4 + 0x11f) = 1;
        }
      }
      FUN_8022d648((int *)&DAT_80563da0);
LAB_80308bfc:
      FUN_80255a28();
      return;
    }
    iVar8 = 2;
    if (*(int *)(iVar4 + 0x82c) < iVar13 + 2) {
      iVar8 = *(int *)(iVar4 + 0x82c) - iVar13;
    }
    iVar12 = param_5 * iVar8;
    (**(code **)(*piVar7 + 0x44))(piVar7,iVar14,0);
    iVar9 = (**(code **)(*piVar7 + 0x14))(piVar7,&DAT_8055fda0,iVar12);
    if (iVar9 != iVar12) {
      FUN_8022d648((int *)&DAT_80563da0);
      goto LAB_80308bfc;
    }
    iVar10 = iVar13 * 0x34;
    iVar9 = iVar13 << 1;
    for (iVar11 = 0; iVar11 < iVar8; iVar11 = iVar11 + 1) {
      if (param_7 != 0) {
        *(ushort *)((int)local_68 + iVar9) = (ushort)(byte)(&DAT_8055fda0)[param_5 * iVar11];
      }
      uVar3 = *(int *)(iVar4 + 0x138) * param_6 + *(int *)(iVar4 + iVar10 + 0x834);
      FUN_80004338(uVar3,(uint)(&DAT_8055fda0 + param_5 * iVar11),param_5);
      FUN_80227738(uVar3,param_5);
      iVar13 = iVar13 + 1;
      iVar10 = iVar10 + 0x34;
      iVar9 = iVar9 + 2;
    }
    iVar14 = iVar14 + iVar12;
  } while( true );
}



// ===== 80308c14 FUN_80308c14 =====

void FUN_80308c14(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_28 [10];
  
  iVar3 = FUN_80255a08();
  uVar8 = *(uint *)(*(int *)(iVar3 + 0x820) + 8);
  local_28[2] = 0;
  local_28[1] = 0;
  local_28[0] = 0;
  iVar4 = FUN_80309de4(iVar3,local_28 + 2,local_28 + 1,local_28);
  if (iVar4 != 0) {
    uVar2 = *(uint *)(iVar3 + 0x100);
    *(uint *)(iVar3 + 0x138) = uVar2;
    *(int *)(iVar3 + 0x160) = *(int *)(iVar3 + 0xfc) + -1;
    *(uint *)(iVar3 + 0x15c) = *(uint *)(iVar3 + 0xf0) / *(uint *)(iVar3 + 0x104);
    if ((int)uVar2 < 0x2001) {
      uVar8 = uVar8 / uVar2;
      *(uint *)(iVar3 + 0x13c) = uVar8;
      if (3 < (int)uVar8) {
        if (0x20 < (int)uVar8) {
          *(undefined4 *)(iVar3 + 0x13c) = 0x20;
        }
        iVar6 = *(int *)(iVar3 + 0x13c);
        iVar4 = iVar6 + -1;
        *(int *)(iVar3 + 0x140) = iVar4;
        *(int *)(iVar3 + 0x134) = iVar4;
        *(int *)(iVar3 + 0x158) = local_28[2];
        *(int *)(iVar3 + 0x14c) = local_28[2];
        *(undefined4 *)(iVar3 + 0x148) = 0;
        *(undefined4 *)(iVar3 + 0x154) = 0;
        if (*(char *)(iVar3 + 0x126) == '\0') {
          iVar7 = iVar6 - ((*(int *)(iVar3 + 0x160) - local_28[2]) + 1);
          iVar5 = (*(int *)(iVar3 + 0x160) - *(int *)(iVar3 + 0x15c)) + 1;
          if (iVar7 == (iVar7 / iVar5) * iVar5) {
            iVar4 = iVar6;
          }
          *(int *)(iVar3 + 0x144) = iVar4;
        }
        else {
          *(undefined4 *)(iVar3 + 0x144) = *(undefined4 *)(iVar3 + 0xfc);
        }
        *(undefined4 *)(iVar3 + 0x150) = *(undefined4 *)(iVar3 + 0x144);
        FUN_8022c2b0();
        if (*(char *)(iVar3 + 299) == '\0') {
          iVar6 = 0;
          iVar4 = iVar3;
LAB_80308db8:
          if (iVar6 < *(int *)(iVar3 + 0x82c)) {
            iVar5 = FUN_80306ec4(*(int **)(iVar3 + 0x820));
            if (iVar5 != 0) goto LAB_80308dac;
            iVar4 = iVar3;
            for (iVar5 = 0; iVar5 < iVar6; iVar5 = iVar5 + 1) {
              FUN_80306fa8(*(int **)(iVar3 + 0x820),*(int *)(iVar4 + 0x834));
              *(undefined4 *)(iVar4 + 0x834) = 0;
              iVar4 = iVar4 + 0x34;
            }
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_8022c2d8();
            goto LAB_80308df4;
          }
          *(undefined1 *)(iVar3 + 299) = 1;
        }
        FUN_8022c2d8();
      }
    }
  }
LAB_80308df4:
  FUN_80255a54();
  return;
LAB_80308dac:
  *(int *)(iVar4 + 0x834) = iVar5;
  iVar4 = iVar4 + 0x34;
  iVar6 = iVar6 + 1;
  goto LAB_80308db8;
}



// ===== 80308e0c FUN_80308e0c =====

void FUN_80308e0c(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a00();
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  FUN_8022c2b0();
  pcVar4 = (char *)(iVar5 + 0xb74);
  iVar3 = 0;
  pcVar6 = pcVar4;
  do {
    if (*(int *)(iVar5 + 0x828) <= iVar3) {
      FUN_8022c2d8();
LAB_80308ee0:
      FUN_80255a4c();
      return;
    }
    if (*pcVar6 != '\0') {
      puVar1 = FUN_8030de70();
      iVar2 = FUN_8030e018(puVar1,*(undefined4 *)(pcVar6 + 0xc),(int)uVar7,0xff,FUN_80309ef0,pcVar6)
      ;
      if (iVar2 == 0) {
        for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
          if (*(int *)(pcVar4 + 4) != 0) {
            FUN_8030bf80();
            pcVar4[4] = '\0';
            pcVar4[5] = '\0';
            pcVar4[6] = '\0';
            pcVar4[7] = '\0';
          }
          pcVar4 = pcVar4 + 0x38;
        }
        FUN_8022c2d8();
        goto LAB_80308ee0;
      }
      *(int *)(pcVar6 + 4) = iVar2;
      *(undefined1 *)(iVar2 + 0xa1) = 1;
    }
    pcVar6 = pcVar6 + 0x38;
    iVar3 = iVar3 + 1;
  } while( true );
}



// ===== 80308ef8 FUN_80308ef8 =====

void FUN_80308ef8(int *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (*(char *)((int)param_1 + 0x11d) == '\0') {
    return;
  }
  if ((*(char *)(param_1 + 0x48) != '\0') && (*(char *)((int)param_1 + 0x121) == '\0')) {
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  if (*(char *)((int)param_1 + 0x11e) != '\0') {
    iVar2 = param_1[0x20a];
    piVar5 = param_1 + 0x2dd;
    if (0 < iVar2) {
      do {
        if ((*(char *)piVar5 != '\0') && (piVar5[1] == 0)) {
          (**(code **)(*param_1 + 0x10))(param_1);
          return;
        }
        piVar5 = piVar5 + 0xe;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  if ((*(char *)((int)param_1 + 0x125) == '\0') || (param_1[100] != 0)) goto LAB_80309050;
  piVar5 = (int *)param_1[0x209];
  if (piVar5 == (int *)0x0) {
LAB_80309010:
    piVar5 = (int *)0x0;
  }
  else {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 8))(piVar5); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)*puVar4) {
      if (puVar4 == &DAT_80571cf8) {
        bVar1 = true;
        goto LAB_80309004;
      }
    }
    bVar1 = false;
LAB_80309004:
    if (!bVar1) goto LAB_80309010;
  }
  if (piVar5 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_802391bc();
    iVar2 = countLeadingZeros(uVar3 ^ 1);
    uVar3 = (uVar3 << iVar2) >> 0x1f;
  }
  if (uVar3 == 0) {
    *(undefined1 *)((int)param_1 + 0x125) = 0;
    FUN_80309d30();
  }
LAB_80309050:
  if (*(char *)((int)param_1 + 0x122) != '\0') {
    *(undefined1 *)((int)param_1 + 0x122) = 0;
  }
  for (iVar2 = 0; iVar2 < param_1[0x20a]; iVar2 = iVar2 + 1) {
    FUN_803090ac();
  }
  return;
}



// ===== 803090ac FUN_803090ac =====

/* WARNING: Removing unreachable block (ram,0x80309404) */
/* WARNING: Removing unreachable block (ram,0x803093fc) */
/* WARNING: Removing unreachable block (ram,0x803093f4) */
/* WARNING: Removing unreachable block (ram,0x803093ec) */
/* WARNING: Removing unreachable block (ram,0x803093e4) */
/* WARNING: Removing unreachable block (ram,0x803093dc) */
/* WARNING: Removing unreachable block (ram,0x803093d4) */
/* WARNING: Removing unreachable block (ram,0x803090ec) */
/* WARNING: Removing unreachable block (ram,0x803090e4) */
/* WARNING: Removing unreachable block (ram,0x803090dc) */
/* WARNING: Removing unreachable block (ram,0x803090d4) */
/* WARNING: Removing unreachable block (ram,0x803090cc) */
/* WARNING: Removing unreachable block (ram,0x803090c4) */
/* WARNING: Removing unreachable block (ram,0x803090bc) */

void FUN_803090ac(void)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 *puVar10;
  double dVar11;
  double in_f25;
  double dVar12;
  double dVar13;
  double in_f26;
  double dVar14;
  double in_f27;
  double dVar15;
  double in_f28;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar19;
  float local_d8 [4];
  float local_c8 [4];
  float local_b8 [4];
  float local_a8 [4];
  undefined4 local_98;
  uint uStack_94;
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
  uVar19 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar19 >> 0x20);
  pcVar3 = (char *)uVar19;
  if (*pcVar3 != '\0') {
    uStack_94 = (uint)(byte)pcVar3[9];
    dVar17 = (double)(FLOAT_80577798 * *(float *)(iVar2 + 8));
    dVar18 = (double)(FLOAT_80577798 * *(float *)(iVar2 + 4) *
                      ((float)((double)CONCAT44(0x43300000,(uint)(byte)pcVar3[8]) - DOUBLE_80577790)
                      / FLOAT_8057779c) * *(float *)(pcVar3 + 0x30));
    if (uStack_94 < 2) {
      uStack_94 = uStack_94 - 0x3f;
    }
    else {
      uStack_94 = uStack_94 - 0x40;
    }
    uStack_94 = uStack_94 ^ 0x80000000;
    local_98 = 0x43300000;
    pfVar6 = local_a8;
    iVar7 = 0;
    dVar16 = (double)(FLOAT_80577780 + *(float *)(iVar2 + 0xc) +
                      (float)((double)CONCAT44(0x43300000,uStack_94) - DOUBLE_80577788) /
                      FLOAT_805777a0 + *(float *)(pcVar3 + 0x34));
    dVar12 = (double)FLOAT_80577780;
    dVar15 = (double)(FLOAT_80577780 + *(float *)(iVar2 + 0x10));
    dVar14 = (double)(FLOAT_80577798 + *(float *)(iVar2 + 0x14));
    dVar13 = (double)(float)(dVar12 + (double)*(float *)(iVar2 + 0x24));
    uVar4 = *(uint *)(iVar2 + 0x18);
    do {
      *pfVar6 = (float)dVar12;
      dVar11 = FUN_802f5d18(iVar2,iVar7);
      iVar7 = iVar7 + 1;
      *pfVar6 = (float)((double)*pfVar6 + dVar11);
      pfVar6 = pfVar6 + 1;
    } while (iVar7 < 3);
    dVar12 = (double)FLOAT_80577780;
    pfVar6 = local_b8;
    pfVar8 = local_c8;
    pfVar9 = local_d8;
    iVar7 = 0;
    do {
      dVar11 = FUN_802f5d38(iVar2,iVar7);
      *pfVar6 = (float)dVar11;
      *pfVar8 = (float)dVar12;
      dVar11 = FUN_802f5d48(iVar2,iVar7);
      fVar1 = *pfVar8;
      *pfVar9 = (float)dVar12;
      *pfVar8 = (float)((double)fVar1 + dVar11);
      dVar11 = FUN_802f5d58(iVar2,iVar7);
      iVar7 = iVar7 + 1;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
      *pfVar9 = (float)((double)*pfVar9 + dVar11);
      pfVar9 = pfVar9 + 1;
    } while (iVar7 < 4);
    FUN_8022c2b0();
    iVar7 = *(int *)(pcVar3 + 4);
    if (iVar7 != 0) {
      FUN_8030c3f0(dVar18,iVar7);
      FUN_8030c4d8(dVar17,iVar7);
      FUN_8030c538(dVar16,iVar7);
      FUN_8030c558(dVar15,iVar7);
      FUN_8030c578(dVar14,iVar7);
      FUN_8030c5bc(iVar7,uVar4);
      FUN_8030c5f4(iVar7,*(int *)(iVar2 + 0x1c));
      FUN_8030c614((double)*(float *)(iVar2 + 0x20),iVar7);
      FUN_8030c658(dVar13,iVar7);
      pfVar6 = local_a8;
      iVar5 = 0;
      do {
        FUN_8030c6a0((double)*pfVar6,iVar7,iVar5);
        iVar5 = iVar5 + 1;
        pfVar6 = pfVar6 + 1;
      } while (iVar5 < 3);
      pfVar9 = local_b8;
      pfVar8 = local_c8;
      pfVar6 = local_d8;
      iVar5 = 0;
      do {
        FUN_8030c6ec((double)*pfVar9,iVar7,iVar5);
        FUN_8030c738((double)*pfVar8,iVar7,iVar5);
        FUN_8030c788((double)*pfVar6,iVar7,iVar5);
        iVar5 = iVar5 + 1;
        pfVar8 = pfVar8 + 1;
        pfVar6 = pfVar6 + 1;
        pfVar9 = pfVar9 + 1;
      } while (iVar5 < 4);
      puVar10 = (undefined4 *)(iVar2 + 0x6c);
      for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x830); iVar5 = iVar5 + 1) {
        FUN_8030c7d4(iVar7,iVar5,puVar10);
        puVar10 = puVar10 + 6;
      }
    }
    FUN_8022c2d8();
  }
  FUN_80255a50();
  return;
}



// ===== 80309424 FUN_80309424 =====

void FUN_80309424(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  if (*(char *)(param_1 + 0x11e) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0xb74) == '\0') {
    return;
  }
  iVar6 = *(int *)(param_1 + 0xb78);
  if (iVar6 == 0) {
    return;
  }
  piVar7 = *(int **)(param_1 + 0x824);
  if (piVar7 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar7 + 8))(piVar7); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)*puVar4) {
      if (puVar4 == &DAT_80571cf8) {
        bVar1 = true;
        goto LAB_803094b0;
      }
    }
    bVar1 = false;
LAB_803094b0:
    if (bVar1) goto LAB_803094c0;
  }
  piVar7 = (int *)0x0;
LAB_803094c0:
  if (piVar7 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_802391bc();
    iVar3 = countLeadingZeros(uVar2 ^ 1);
    uVar2 = (uVar2 << iVar3) >> 0x1f;
  }
  if (uVar2 != 0) {
    *(undefined1 *)(param_1 + 0x125) = 1;
    FUN_80309d30();
  }
  if (((*(char *)(param_1 + 0x129) == '\0') && (*(char *)(param_1 + 0x126) == '\0')) &&
     (*(char *)(param_1 + 0x125) == '\0')) {
    uVar5 = FUN_8030c9c8(iVar6);
    uVar2 = *(uint *)(param_1 + 0x104);
    while (*(uint *)(param_1 + 0x154) != uVar5 / uVar2) {
      if (((*(char *)(param_1 + 0x125) == '\0') && (*(int *)(param_1 + 400) != 0)) &&
         (*(int *)(param_1 + 0x140) + -2 <= *(int *)(param_1 + 0x164))) {
        *(undefined1 *)(param_1 + 0x122) = 1;
        *(undefined1 *)(param_1 + 0x125) = 1;
        FUN_80309d30();
        return;
      }
      FUN_803096bc();
      FUN_80309b04();
    }
  }
  return;
}



// ===== 803095b4 FUN_803095b4 =====

void FUN_803095b4(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_802559f8();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  FUN_8022c2b0();
  pcVar7 = (char *)(iVar2 + 0xb74);
  iVar6 = iVar2;
  for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x828); iVar5 = iVar5 + 1) {
    if ((*pcVar7 != '\0') && (iVar4 = *(int *)(pcVar7 + 4), iVar4 != 0)) {
      for (iVar3 = 0; iVar3 < *(int *)(pcVar7 + 0xc); iVar3 = iVar3 + 1) {
        if (iVar3 < 2) {
          uVar1 = (uint)*(byte *)(iVar6 + iVar3 + 0xb84);
          if (uVar1 < 0x10) {
            puVar8 = (undefined4 *)(iVar2 + uVar1 * 0x34 + 0x834);
          }
          else {
            puVar8 = (undefined4 *)0x0;
          }
        }
        else {
          puVar8 = (undefined4 *)0x0;
        }
        FUN_8030c9e0(iVar4,iVar3,*puVar8,(uint)uVar9);
        FUN_8030ca54(iVar4,iVar3,*puVar8,param_3);
      }
      FUN_8030cac8();
    }
    pcVar7 = pcVar7 + 0x38;
    iVar6 = iVar6 + 0x38;
  }
  FUN_8022c2d8();
  FUN_80255a44();
  return;
}



// ===== 803096bc FUN_803096bc =====

void FUN_803096bc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  
  iVar1 = FUN_80255a04();
  iVar4 = *(int *)(iVar1 + 0x158) + 1;
  *(int *)(iVar1 + 0x158) = iVar4;
  if ((*(int *)(iVar1 + 0x160) < iVar4) && (*(char *)(iVar1 + 0xe0) != '\0')) {
    *(undefined4 *)(iVar1 + 0x158) = *(undefined4 *)(iVar1 + 0x15c);
    if (*(int *)(iVar1 + 300) < 0x7fffffff) {
      *(int *)(iVar1 + 300) = *(int *)(iVar1 + 300) + 1;
    }
    FUN_803095b4(iVar1,0,*(int *)(iVar1 + 0x150) * *(int *)(iVar1 + 0x104));
  }
  iVar4 = *(int *)(iVar1 + 0x154) + 1;
  *(int *)(iVar1 + 0x154) = iVar4;
  if (*(int *)(iVar1 + 0x150) <= iVar4) {
    *(undefined4 *)(iVar1 + 0x154) = 0;
    *(int *)(iVar1 + 0x150) = *(int *)(iVar1 + 0x144);
    FUN_803095b4(iVar1,0,*(int *)(iVar1 + 0x144) * *(int *)(iVar1 + 0x104));
  }
  if (*(int *)(iVar1 + 0x154) == *(int *)(iVar1 + 0x150) + -1) {
    if ((*(char *)(iVar1 + 0x127) == '\0') && (*(char *)(iVar1 + 0x128) != '\0')) {
      pcVar6 = (char *)(iVar1 + 0xb74);
      for (iVar4 = 0; iVar4 < *(int *)(iVar1 + 0x828); iVar4 = iVar4 + 1) {
        if (((*pcVar6 != '\0') && (iVar5 = *(int *)(pcVar6 + 4), iVar5 != 0)) &&
           (iVar2 = FUN_8030c3d4(iVar5), iVar2 == 3)) {
          FUN_8022c2b0();
          for (iVar2 = 0; iVar2 < *(int *)(pcVar6 + 0xc); iVar2 = iVar2 + 1) {
            if (iVar2 < 2) {
              if ((byte)pcVar6[iVar2 + 0x10] < 0x10) {
                iVar3 = iVar1 + (uint)(byte)pcVar6[iVar2 + 0x10] * 0x34 + 0x834;
              }
              else {
                iVar3 = 0;
              }
            }
            else {
              iVar3 = 0;
            }
            local_28 = *(undefined2 *)(iVar3 + 0x32);
            local_26 = 0;
            local_24 = 0;
            FUN_8030c94c(iVar5,iVar2,&local_28);
          }
          FUN_8030cbc4();
          FUN_8022c2d8();
        }
        pcVar6 = pcVar6 + 0x38;
      }
    }
    *(undefined1 *)(iVar1 + 0x128) = 0;
    *(undefined1 *)(iVar1 + 0x127) = 0;
  }
  if (*(int *)(iVar1 + 0x158) == *(int *)(iVar1 + 0x160) + -1) {
    FUN_803098b8();
  }
  FUN_80255a50();
  return;
}



// ===== 803098b8 FUN_803098b8 =====

void FUN_803098b8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  if (*(char *)(iVar1 + 0xe0) == '\0') {
    FUN_80309a14();
  }
  else {
    iVar6 = iVar3 + 1;
    if (*(int *)(iVar1 + 0x150) <= iVar6) {
      iVar6 = iVar6 - *(int *)(iVar1 + 0x150);
    }
    FUN_8022c2b0();
    FUN_803095b4(iVar1,iVar6 * *(int *)(iVar1 + 0x104),
                 *(int *)(iVar1 + 0x10c) + iVar3 * *(int *)(iVar1 + 0x104));
    if (*(int *)(iVar1 + 0xdc) == 3) {
      pcVar7 = (char *)(iVar1 + 0xb74);
      for (iVar6 = 0; iVar6 < *(int *)(iVar1 + 0x828); iVar6 = iVar6 + 1) {
        if (((*pcVar7 != '\0') && (iVar5 = *(int *)(pcVar7 + 4), iVar5 != 0)) &&
           (iVar2 = FUN_8030c3d4(iVar5), iVar2 == 3)) {
          FUN_8030cbc4();
          for (iVar2 = 0; iVar2 < *(int *)(pcVar7 + 0xc); iVar2 = iVar2 + 1) {
            if (iVar2 < 2) {
              if ((byte)pcVar7[iVar2 + 0x10] < 0x10) {
                iVar4 = iVar1 + (uint)(byte)pcVar7[iVar2 + 0x10] * 0x34 + 0x834;
              }
              else {
                iVar4 = 0;
              }
            }
            else {
              iVar4 = 0;
            }
            FUN_8030c94c(iVar5,iVar2,(undefined2 *)(iVar4 + 0x2c));
          }
        }
        pcVar7 = pcVar7 + 0x38;
      }
      if (iVar3 == *(int *)(iVar1 + 0x150) + -1) {
        *(undefined1 *)(iVar1 + 0x127) = 1;
      }
    }
    FUN_8022c2d8();
  }
  FUN_80255a50();
  return;
}



// ===== 80309a14 FUN_80309a14 =====

void FUN_80309a14(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  FUN_8022c2b0();
  pcVar6 = (char *)(iVar1 + 0xb74);
  for (iVar5 = 0; iVar5 < *(int *)(iVar1 + 0x828); iVar5 = iVar5 + 1) {
    if ((*pcVar6 != '\0') && (iVar4 = *(int *)(pcVar6 + 4), iVar4 != 0)) {
      for (iVar3 = 0; iVar3 < *(int *)(pcVar6 + 0xc); iVar3 = iVar3 + 1) {
        if (iVar3 < 2) {
          if ((byte)pcVar6[iVar3 + 0x10] < 0x10) {
            puVar2 = (undefined4 *)(iVar1 + (uint)(byte)pcVar6[iVar3 + 0x10] * 0x34 + 0x834);
          }
          else {
            puVar2 = (undefined4 *)0x0;
          }
        }
        else {
          puVar2 = (undefined4 *)0x0;
        }
        FUN_8030cb50(iVar4,iVar3,*puVar2,
                     *(int *)(iVar1 + 0x10c) + (int)uVar7 * *(int *)(iVar1 + 0x104));
      }
    }
    pcVar6 = pcVar6 + 0x38;
  }
  FUN_8022c2d8();
  *(undefined1 *)(iVar1 + 0x129) = 1;
  FUN_80255a50();
  return;
}



// ===== 80309b04 FUN_80309b04 =====

void FUN_80309b04(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  int local_28 [10];
  
  iVar3 = FUN_80255a08();
  *(int *)(iVar3 + 0x164) = *(int *)(iVar3 + 0x164) + 1;
  if (*(char *)(iVar3 + 0x12a) == '\0') {
    iVar9 = *(int *)(iVar3 + 0x14c);
    if (iVar9 < *(int *)(iVar3 + 0xfc) + -1) {
      iVar11 = *(int *)(iVar3 + 0x100);
    }
    else {
      iVar11 = *(int *)(iVar3 + 0x110);
    }
    iVar6 = *(int *)(iVar3 + 0x100);
    uVar10 = 0;
    iVar2 = *(int *)(iVar3 + 0xe4);
    uVar1 = *(ushort *)(iVar3 + 0xec);
    iVar8 = *(int *)(iVar3 + 0x82c);
    iVar7 = *(int *)(iVar3 + 0xf8);
    if ((*(int *)(iVar3 + 0x148) == 0) && (*(int *)(iVar3 + 0xdc) == 3)) {
      uVar10 = 1;
    }
    puVar4 = FUN_802facac((undefined4 *)(iVar3 + 0x19c));
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[1] = 0;
      puVar4[2] = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *puVar4 = &DAT_8039d660;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0xffffffff;
      *(undefined1 *)(puVar4 + 10) = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
    }
    puVar4[4] = iVar3;
    puVar4[5] = *(undefined4 *)(iVar3 + 0x824);
    puVar4[6] = (uint)uVar1 + iVar11 * iVar8;
    puVar4[7] = iVar7 + iVar9 * ((uint)uVar1 + iVar6 * iVar2);
    puVar4[8] = iVar11;
    puVar4[9] = *(undefined4 *)(iVar3 + 0x148);
    *(undefined1 *)(puVar4 + 10) = uVar10;
    FUN_8022c2b0();
    local_28[0] = iVar3 + 0x194;
    FUN_802deba4((int *)(iVar3 + 400),local_28,puVar4 + 0xb);
    iVar9 = 1;
    if (*(char *)(iVar3 + 0x11e) != '\0') {
      iVar9 = 2;
    }
    puVar5 = FUN_8030abd4();
    FUN_8030ad4c((int)puVar5,(int)puVar4,iVar9);
    iVar9 = *(int *)(iVar3 + 0x14c) + 1;
    *(int *)(iVar3 + 0x14c) = iVar9;
    if (*(int *)(iVar3 + 0x160) < iVar9) {
      if (*(char *)(iVar3 + 0xe0) == '\0') {
        *(undefined1 *)(iVar3 + 0x12a) = 1;
        FUN_8022c2d8();
        goto LAB_80309d18;
      }
      *(undefined4 *)(iVar3 + 0x14c) = *(undefined4 *)(iVar3 + 0x15c);
    }
    iVar9 = *(int *)(iVar3 + 0x148) + 1;
    *(int *)(iVar3 + 0x148) = iVar9;
    if (*(int *)(iVar3 + 0x144) <= iVar9) {
      *(undefined4 *)(iVar3 + 0x148) = 0;
      iVar6 = *(int *)(iVar3 + 0x140) + 1;
      iVar2 = iVar6 - ((*(int *)(iVar3 + 0x160) - *(int *)(iVar3 + 0x14c)) + 1);
      iVar11 = (*(int *)(iVar3 + 0x160) - *(int *)(iVar3 + 0x15c)) + 1;
      iVar9 = *(int *)(iVar3 + 0x140);
      if (iVar2 == (iVar2 / iVar11) * iVar11) {
        iVar9 = iVar6;
      }
      *(int *)(iVar3 + 0x144) = iVar9;
    }
    FUN_8022c2d8();
  }
LAB_80309d18:
  FUN_80255a54();
  return;
}



// ===== 80309d30 FUN_80309d30 =====

void FUN_80309d30(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = FUN_80255a0c();
  FUN_8022c2b0();
  uVar3 = (uint)(*(char *)(iVar1 + 0x123) != '\0');
  if (*(char *)(iVar1 + 0x125) != '\0') {
    uVar3 = 1;
  }
  if (uVar3 != *(byte *)(iVar1 + 0x124)) {
    iVar4 = iVar1;
    for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x828); iVar2 = iVar2 + 1) {
      if ((*(char *)(iVar4 + 0xb74) != '\0') && (*(int *)(iVar4 + 0xb78) != 0)) {
        FUN_8030c3b4(*(int *)(iVar4 + 0xb78),uVar3);
      }
      iVar4 = iVar4 + 0x38;
    }
    *(char *)(iVar1 + 0x124) = (char)uVar3;
  }
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 80309de4 FUN_80309de4 =====

undefined4 FUN_80309de4(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (*(int *)(param_1 + 0x104) == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x168) == 0) {
      piVar5 = *(int **)(param_1 + 0x16c);
    }
    else {
      piVar5 = param_2;
      if (*(int *)(param_1 + 0x168) == 1) {
        uVar7 = FUN_80255b5c((uint)((ulonglong)
                                    ((longlong)*(int *)(param_1 + 0x16c) *
                                    (longlong)*(int *)(param_1 + 0xe8)) >> 0x20),
                             *(int *)(param_1 + 0x16c) * *(int *)(param_1 + 0xe8),0,1000);
        piVar5 = (int *)uVar7;
      }
    }
    *param_4 = 0;
    piVar3 = *(int **)(param_1 + 0xf4);
    if (piVar3 <= piVar5) {
      if (*(char *)(param_1 + 0xe0) == '\0') {
        return 0;
      }
      iVar6 = *(int *)(param_1 + 0xf0);
      iVar1 = (int)piVar3 - iVar6;
      iVar4 = ((int)piVar5 - (int)piVar3) / iVar1;
      *param_4 = iVar4 + 1;
      piVar5 = (int *)(iVar6 + (((int)piVar5 - (int)piVar3) - iVar4 * iVar1));
    }
    uVar2 = 1;
    *param_2 = (int)piVar5 / *(int *)(param_1 + 0x104);
    *param_3 = (int)piVar5 -
               ((uint)piVar5 / *(uint *)(param_1 + 0x104)) * *(uint *)(param_1 + 0x104);
  }
  return uVar2;
}



// ===== 80309ef0 FUN_80309ef0 =====

void FUN_80309ef0(undefined4 param_1,int param_2,int param_3)

{
  FUN_8022c2b0();
  if (param_2 < 2) {
    if (-1 < param_2) {
      FUN_8030bf80();
      *(undefined4 *)(param_3 + 4) = 0;
LAB_80309f6c:
      FUN_8022c2d8();
      return;
    }
  }
  else if (param_2 < 4) {
    *(undefined4 *)(param_3 + 4) = 0;
    goto LAB_80309f6c;
  }
  FUN_8022c2d8();
  return;
}



// ===== 80309f94 FUN_80309f94 =====

void FUN_80309f94(double param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_8022c2b0();
  iVar1 = param_2;
  for (iVar2 = 0; iVar2 < *(int *)(param_2 + 0x828); iVar2 = iVar2 + 1) {
    if (param_3 == 0) break;
    if ((param_3 & 1) != 0) {
      *(float *)(iVar1 + 0xba4) = (float)param_1;
    }
    param_3 = param_3 >> 1;
    iVar1 = iVar1 + 0x38;
  }
  FUN_8022c2d8();
  return;
}



// ===== 8030a014 FUN_8030a014 =====

int FUN_8030a014(int param_1,int param_2)

{
  if (param_2 < 8) {
    return param_1 + param_2 * 0x38 + 0xb74;
  }
  return 0;
}



// ===== 8030a034 FUN_8030a034 =====

void FUN_8030a034(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_803086f4(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                       *(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  if (iVar1 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x120) = 1;
  }
  return;
}



// ===== 8030a088 FUN_8030a088 =====

void FUN_8030a088(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x121) = 1;
  if ((*(int **)(param_1 + 0x14) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(), iVar1 != 0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x28))();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x48))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(*(int **)(param_1 + 0x14),0,0);
    }
  }
  return;
}



// ===== 8030a178 FUN_8030a178 =====

void FUN_8030a178(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_803089b4(param_1[4],param_1[5],param_1[7],param_1[6],param_1[8],param_1[9],
                       (uint)*(byte *)(param_1 + 10));
  if (iVar1 == 0) {
    *(undefined1 *)(param_1[4] + 0x120) = 1;
  }
  FUN_8022c2b0();
  FUN_802debd0((int *)(param_1[4] + 400),param_1 + 0xb);
  iVar1 = param_1[4];
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1,0xffffffff);
    FUN_802fad08((undefined4 *)(iVar1 + 0x19c),param_1);
  }
  *(int *)(param_1[4] + 0x164) = *(int *)(param_1[4] + 0x164) + -1;
  FUN_8022c2d8();
  return;
}



// ===== 8030a248 FUN_8030a248 =====

void FUN_8030a248(int *param_1)

{
  int iVar1;
  
  FUN_8022c2b0();
  FUN_802debd0((int *)(param_1[4] + 400),param_1 + 0xb);
  iVar1 = param_1[4];
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1,0xffffffff);
    FUN_802fad08((undefined4 *)(iVar1 + 0x19c),param_1);
  }
  FUN_8022c2d8();
  return;
}



// ===== 8030a2d4 FUN_8030a2d4 =====

void FUN_8030a2d4(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x121) = 1;
  if ((*(int **)(param_1 + 0x14) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(), iVar1 != 0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x28))();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x48))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(*(int **)(param_1 + 0x14),0,0);
    }
  }
  return;
}



// ===== 8030a3cc FUN_8030a3cc =====

undefined4 *
FUN_8030a3cc(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  FUN_802f5da8(param_1,param_3,param_4);
  *param_1 = &DAT_8039d690;
  FUN_803079d0(param_1 + 0x40);
  fVar4 = FLOAT_805777a8;
  pfVar6 = (float *)(param_1 + 0x393);
  pfVar5 = (float *)(param_1 + 0x3af);
  param_1[0x38d] = 0;
  param_1[0x38e] = param_2;
  param_1[0x38f] = fVar4;
  param_1[0x390] = fVar4;
  param_1[0x391] = 0;
  param_1[0x392] = 0;
  fVar4 = FLOAT_805777a8;
  if (pfVar6 < pfVar5) {
    uVar7 = (int)pfVar5 - (int)(param_1 + 0x393);
    uVar8 = uVar7 + 0xf;
    uVar9 = ((int)uVar8 >> 4) + (uint)((int)uVar8 < 0 && (uVar8 & 0xf) != 0);
    uVar10 = uVar9 + 1;
    if (8 < (int)uVar10) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x393 <= pfVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar8 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar7 = (uint)((int)param_1 + (0xebb - (int)pfVar6)) >> 7;
        if (pfVar6 < param_1 + 0x38f) {
          do {
            *pfVar6 = fVar4;
            pfVar6[1] = fVar4;
            pfVar6[2] = 0.0;
            pfVar6[3] = 0.0;
            pfVar6[4] = fVar4;
            pfVar6[5] = fVar4;
            pfVar6[6] = 0.0;
            pfVar6[7] = 0.0;
            pfVar6[8] = fVar4;
            pfVar6[9] = fVar4;
            pfVar6[10] = 0.0;
            pfVar6[0xb] = 0.0;
            pfVar6[0xc] = fVar4;
            pfVar6[0xd] = fVar4;
            pfVar6[0xe] = 0.0;
            pfVar6[0xf] = 0.0;
            pfVar6[0x10] = fVar4;
            pfVar6[0x11] = fVar4;
            pfVar6[0x12] = 0.0;
            pfVar6[0x13] = 0.0;
            pfVar6[0x14] = fVar4;
            pfVar6[0x15] = fVar4;
            pfVar6[0x16] = 0.0;
            pfVar6[0x17] = 0.0;
            pfVar6[0x18] = fVar4;
            pfVar6[0x19] = fVar4;
            pfVar6[0x1a] = 0.0;
            pfVar6[0x1b] = 0.0;
            pfVar6[0x1c] = fVar4;
            pfVar6[0x1d] = fVar4;
            pfVar6[0x1e] = 0.0;
            pfVar6[0x1f] = 0.0;
            pfVar6 = pfVar6 + 0x20;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
    }
    fVar4 = FLOAT_805777a8;
    uVar7 = (uint)((int)param_1 + (0xecb - (int)pfVar6)) >> 4;
    if (pfVar6 < param_1 + 0x3af) {
      do {
        *pfVar6 = fVar4;
        pfVar6[1] = fVar4;
        pfVar6[2] = 0.0;
        pfVar6[3] = 0.0;
        pfVar6 = pfVar6 + 4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  return param_1;
}



// ===== 8030a5c8 FUN_8030a5c8 =====

/* WARNING: Removing unreachable block (ram,0x8030a624) */
/* WARNING: Removing unreachable block (ram,0x8030a690) */

void FUN_8030a5c8(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  FUN_802f5e7c(param_1);
  fVar2 = FLOAT_805777ac;
  fVar1 = FLOAT_805777a8;
  iVar3 = 4;
  do {
    *(float *)(param_1 + 0xe3c) = fVar1;
    *(float *)(param_1 + 0xe40) = fVar1;
    *(undefined4 *)(param_1 + 0xe44) = 0;
    *(undefined4 *)(param_1 + 0xe48) = 0;
    *(undefined4 *)(param_1 + 0xe3c) = *(undefined4 *)(param_1 + 0xe40);
    *(float *)(param_1 + 0xe40) = fVar2;
    *(undefined4 *)(param_1 + 0xe44) = 1;
    *(undefined4 *)(param_1 + 0xe48) = 0;
    *(float *)(param_1 + 0xe4c) = fVar1;
    *(float *)(param_1 + 0xe50) = fVar1;
    *(undefined4 *)(param_1 + 0xe54) = 0;
    *(undefined4 *)(param_1 + 0xe58) = 0;
    *(undefined4 *)(param_1 + 0xe4c) = *(undefined4 *)(param_1 + 0xe50);
    *(float *)(param_1 + 0xe50) = fVar2;
    *(undefined4 *)(param_1 + 0xe54) = 1;
    *(undefined4 *)(param_1 + 0xe58) = 0;
    param_1 = param_1 + 0x20;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 8030a6fc FUN_8030a6fc =====

void FUN_8030a6fc(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  
  (**(code **)(*param_1 + 0x20))();
  bVar1 = FUN_802f7104((int)param_1);
  FUN_80307c78(param_1 + 0x40,param_2,param_3,param_4,(uint)bVar1);
  return;
}



// ===== 8030a778 FUN_8030a778 =====

bool FUN_8030a778(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_80307f20((int *)(param_1 + 0x100),param_4,param_2,param_3);
  if (iVar1 == 0) {
    FUN_80307e90((int *)(param_1 + 0x100));
  }
  return iVar1 != 0;
}



// ===== 8030a7d8 FUN_8030a7d8 =====

void FUN_8030a7d8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_802f6b64(param_1);
  iVar2 = 0;
  iVar3 = param_1;
  do {
    iVar1 = FUN_8030a014(param_1 + 0x100,iVar2);
    if ((iVar1 != 0) && (*(int *)(iVar3 + 0xe48) < *(int *)(iVar3 + 0xe44))) {
      *(int *)(iVar3 + 0xe48) = *(int *)(iVar3 + 0xe48) + 1;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x10;
  } while (iVar2 < 8);
  return;
}



// ===== 8030a858 FUN_8030a858 =====

/* WARNING: Removing unreachable block (ram,0x8030a918) */
/* WARNING: Removing unreachable block (ram,0x8030a868) */

void FUN_8030a858(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  
  iVar2 = FUN_80255a0c();
  FUN_802f6b98();
  iVar4 = 0;
  iVar5 = iVar2;
  dVar6 = DOUBLE_805777b0;
  do {
    iVar3 = FUN_8030a014(iVar2 + 0x100,iVar4);
    if (iVar3 != 0) {
      if ((int)*(uint *)(iVar5 + 0xe48) < (int)*(uint *)(iVar5 + 0xe44)) {
        fVar1 = *(float *)(iVar5 + 0xe3c) +
                ((float)((double)CONCAT44(0x43300000,*(uint *)(iVar5 + 0xe48) ^ 0x80000000) - dVar6)
                * (*(float *)(iVar5 + 0xe40) - *(float *)(iVar5 + 0xe3c))) /
                (float)((double)CONCAT44(0x43300000,*(uint *)(iVar5 + 0xe44) ^ 0x80000000) - dVar6);
      }
      else {
        fVar1 = *(float *)(iVar5 + 0xe40);
      }
      FUN_80309f94((double)fVar1,iVar2 + 0x100,1 << iVar4);
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x10;
  } while (iVar4 < 8);
  FUN_80255a58();
  return;
}



// ===== 8030a938 FUN_8030a938 =====

void FUN_8030a938(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_802f6f30(param_1);
  puVar1 = (undefined4 *)param_1[0x38e];
  piVar2 = puVar1 + 4;
  FUN_8022d56c(piVar2);
  if (puVar1[1] == 0) {
    FUN_8022d648(piVar2);
  }
  else {
    FUN_802debd0(puVar1 + 1,param_1 + 0x38);
    (**(code **)(*param_1 + 0xc))(param_1,0xffffffff);
    FUN_802fad08(puVar1,param_1);
    FUN_8022d648(piVar2);
  }
  return;
}



// ===== 8030a9d4 FUN_8030a9d4 =====

int FUN_8030a9d4(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80307b78((undefined4 *)(param_1 + 0x100),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8030aa30 FUN_8030aa30 =====

void FUN_8030aa30(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_18 [2];
  
  uVar1 = (uint)*(byte *)(param_1 + 0x8c) + *(int *)(param_1 + 0x48);
  if ((int)uVar1 < 0x80) {
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  }
  else {
    uVar1 = 0x7f;
  }
  iVar3 = *(int *)(param_1 + 0xe38);
  FUN_8022d56c((int *)(iVar3 + 0x10));
  FUN_802debd0((int *)(iVar3 + 4),(int *)(param_1 + 0xe0));
  for (local_18[0] = *(undefined4 **)(iVar3 + 8); local_18[0] != (undefined4 *)(iVar3 + 8);
      local_18[0] = (undefined4 *)*local_18[0]) {
    uVar2 = (uint)*(byte *)(local_18[0] + -0x15) + local_18[0][-0x26];
    if ((int)uVar2 < 0x80) {
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    }
    else {
      uVar2 = 0x7f;
    }
    if ((int)uVar1 < (int)uVar2) break;
  }
  FUN_802deba4((int *)(iVar3 + 4),(int *)local_18,(int *)(param_1 + 0xe0));
  FUN_8022d648((int *)(iVar3 + 0x10));
  return;
}



// ===== 8030ab94 FUN_8030ab94 =====

int FUN_8030ab94(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8030abd4 FUN_8030abd4 =====

undefined * FUN_8030abd4(void)

{
  if (DAT_80571de0 == '\0') {
    FUN_80255624(-0x7fa9c23c,&LAB_8030ad2c,FUN_8030acd4,0xc,3);
    DAT_80563de8 = 0;
    DAT_80563dec = 0;
    FUN_8022efd4((undefined4 *)&DAT_80563df0);
    FUN_8022efd4((undefined4 *)&DAT_80563df8);
    FUN_802551b8(&DAT_80563dc4,FUN_8030ac70,(undefined4 *)&DAT_80563db8);
    DAT_80571de0 = '\x01';
  }
  return &DAT_80563dc4;
}



// ===== 8030ac70 FUN_8030ac70 =====

int FUN_8030ac70(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8025571c(param_1,FUN_8030acd4,0xc,3), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8030acd4 FUN_8030acd4 =====

int * FUN_8030acd4(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8030ad4c FUN_8030ad4c =====

void FUN_8030ad4c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *local_18 [3];
  
  FUN_8022c2b0();
  *(undefined1 *)(param_2 + 0xc) = 1;
  piVar1 = (int *)(param_1 + param_3 * 0xc);
  local_18[0] = piVar1 + 1;
  FUN_802deba4(piVar1,(int *)local_18,(int *)(param_2 + 4));
  FUN_802300d0((int *)(param_1 + 0x2c));
  FUN_8022c2d8();
  return;
}



// ===== 8030adc8 FUN_8030adc8 =====

int FUN_8030adc8(int *param_1)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20 [4];
  
  FUN_8022c2b0();
  FUN_8022c2b0();
  if (param_1[6] == 0) {
    FUN_8022c2d8();
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[7];
    local_20[0] = iVar1;
    FUN_802deab0(param_1 + 6,local_20);
    FUN_8022c2d8();
    iVar1 = iVar1 + -4;
  }
  if (iVar1 == 0) {
    FUN_8022c2b0();
    if (param_1[3] == 0) {
      FUN_8022c2d8();
      iVar1 = 0;
    }
    else {
      iVar1 = param_1[4];
      local_24 = iVar1;
      FUN_802deab0(param_1 + 3,&local_24);
      FUN_8022c2d8();
      iVar1 = iVar1 + -4;
    }
    if (iVar1 == 0) {
      FUN_8022c2b0();
      if (*param_1 == 0) {
        FUN_8022c2d8();
        iVar1 = 0;
      }
      else {
        iVar1 = param_1[1];
        local_28 = iVar1;
        FUN_802deab0(param_1,&local_28);
        FUN_8022c2d8();
        iVar1 = iVar1 + -4;
      }
      if (iVar1 == 0) {
        FUN_8022c2d8();
        iVar1 = 0;
      }
      else {
        FUN_8022c2d8();
      }
    }
    else {
      FUN_8022c2d8();
    }
  }
  else {
    FUN_8022c2d8();
  }
  return iVar1;
}



// ===== 8030af24 FUN_8030af24 =====

int FUN_8030af24(int *param_1)

{
  int iVar1;
  
  FUN_8022c2b0();
  FUN_8022c2b0();
  if (param_1[6] == 0) {
    FUN_8022c2d8();
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[7];
    FUN_8022c2d8();
    iVar1 = iVar1 + -4;
  }
  if (iVar1 == 0) {
    FUN_8022c2b0();
    if (param_1[3] == 0) {
      FUN_8022c2d8();
      iVar1 = 0;
    }
    else {
      iVar1 = param_1[4];
      FUN_8022c2d8();
      iVar1 = iVar1 + -4;
    }
    if (iVar1 == 0) {
      FUN_8022c2b0();
      if (*param_1 == 0) {
        FUN_8022c2d8();
        iVar1 = 0;
      }
      else {
        iVar1 = param_1[1];
        FUN_8022c2d8();
        iVar1 = iVar1 + -4;
      }
      if (iVar1 == 0) {
        FUN_8022c2d8();
        iVar1 = 0;
      }
      else {
        FUN_8022c2d8();
      }
    }
    else {
      FUN_8022c2d8();
    }
  }
  else {
    FUN_8022c2d8();
  }
  return iVar1;
}



// ===== 8030b030 FUN_8030b030 =====

int * FUN_8030b030(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_8030adc8(param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    param_1[9] = (int)piVar1;
    *(undefined1 *)(piVar1 + 3) = 0;
    (**(code **)(*piVar1 + 0xc))();
    param_1[9] = 0;
    FUN_802300d0(param_1 + 0xd);
  }
  return piVar1;
}



// ===== 8030b0ac FUN_8030b0ac =====

void FUN_8030b0ac(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  int *local_28 [10];
  
  uVar8 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  piVar4 = (int *)uVar8;
  uVar9 = FUN_8022c2b0();
  if (piVar4 == *(int **)(iVar2 + 0x24)) {
    (**(code **)(*piVar4 + 0x14))(piVar4,(int)uVar9);
    while (piVar4 == *(int **)(iVar2 + 0x24)) {
      FUN_8022ffe4((int *)(iVar2 + 0x34));
    }
  }
  else {
    iVar6 = 0;
    iVar7 = 0;
    do {
      piVar3 = (int *)(iVar2 + iVar7);
      piVar1 = (int *)piVar3[1];
      do {
        piVar5 = piVar1;
        if (piVar5 == piVar3 + 1) goto LAB_8030b16c;
        piVar1 = (int *)*piVar5;
      } while (piVar5 + -1 != piVar4);
      local_28[0] = piVar5;
      FUN_802deab0(piVar3,local_28);
      *(undefined1 *)(piVar5 + 2) = 0;
      (**(code **)(piVar5[-1] + 0x10))(piVar5 + -1);
LAB_8030b16c:
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar6 < 3);
  }
  FUN_8022c2d8();
  FUN_80255a50();
  return;
}



// ===== 8030b19c FUN_8030b19c =====

void FUN_8030b19c(int *param_1)

{
  int iVar1;
  
  FUN_8022c2b0();
  *(undefined1 *)(param_1 + 10) = 0;
  while ((iVar1 = FUN_8030af24(param_1), iVar1 == 0 && (*(char *)(param_1 + 10) == '\0'))) {
    FUN_8022ffe4(param_1 + 0xb);
  }
  FUN_8022c2d8();
  return;
}



// ===== 8030b20c FUN_8030b20c =====

void FUN_8030b20c(int param_1)

{
  FUN_8022c2b0();
  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_802300d0((int *)(param_1 + 0x2c));
  FUN_8022c2d8();
  return;
}



// ===== 8030b25c FUN_8030b25c =====

void FUN_8030b25c(int param_1)

{
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  return;
}



// ===== 8030b270 FUN_8030b270 =====

int FUN_8030b270(int param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_1 != 0) {
    if (*(char *)(param_1 + 0x31d) != '\0') {
      *(undefined1 *)(param_1 + 0x31c) = 1;
      puVar1 = FUN_8030abd4();
      FUN_8030b20c((int)puVar1);
      FUN_8022fa78(param_1,(undefined4 *)0x0);
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8030b2f4 FUN_8030b2f4 =====

bool FUN_8030b2f4(int param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x31d) != '\0') {
    *(undefined1 *)(param_1 + 0x31c) = 1;
    puVar1 = FUN_8030abd4();
    FUN_8030b20c((int)puVar1);
    FUN_8022fa78(param_1,(undefined4 *)0x0);
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  iVar2 = FUN_8022f550(param_1,FUN_8030b3c8,param_1,param_3 + param_4,param_4,param_2,0);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x318) = param_3;
    *(undefined1 *)(param_1 + 0x31c) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    FUN_8022fbb8(param_1);
  }
  return iVar2 != 0;
}



// ===== 8030b3c8 FUN_8030b3c8 =====

undefined4 FUN_8030b3c8(int param_1)

{
  int *piVar1;
  
  while( true ) {
    if (*(char *)(param_1 + 0x31c) != '\0') {
      return 0;
    }
    piVar1 = (int *)FUN_8030abd4();
    FUN_8030b19c(piVar1);
    if (*(char *)(param_1 + 0x31c) != '\0') break;
    piVar1 = (int *)FUN_8030abd4();
    FUN_8030b030(piVar1);
  }
  return 0;
}



// ===== 8030b420 FUN_8030b420 =====

void FUN_8030b420(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  fVar5 = FLOAT_805777bc;
  fVar4 = FLOAT_805777b8;
  pfVar8 = (float *)(param_1 + 0x11);
  pfVar7 = (float *)(param_1 + 0x23);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = &DAT_8039d6ec;
  param_1[0xb] = fVar4;
  param_1[0xc] = fVar4;
  param_1[0xd] = fVar5;
  param_1[0xe] = fVar5;
  param_1[0xf] = fVar5;
  param_1[0x10] = fVar5;
  fVar5 = FLOAT_805777bc;
  fVar4 = FLOAT_805777b8;
  if (pfVar8 < pfVar7) {
    uVar9 = (int)pfVar7 - (int)(param_1 + 0x11);
    uVar10 = uVar9 + 0x17;
    iVar6 = (int)uVar10 / 0x18 + ((int)uVar10 >> 0x1f);
    uVar11 = iVar6 - (iVar6 >> 0x1f);
    uVar12 = uVar11 + 1;
    if (8 < (int)uVar12) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x11 <= pfVar7) {
        bVar1 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar9 = (uint)((int)param_1 + (0x8b - (int)pfVar8)) / 0xc0;
        if (pfVar8 < param_1 + -0xd) {
          do {
            *pfVar8 = fVar4;
            pfVar8[1] = fVar4;
            pfVar8[2] = fVar5;
            pfVar8[3] = fVar5;
            pfVar8[4] = fVar5;
            pfVar8[5] = fVar5;
            pfVar8[6] = fVar4;
            pfVar8[7] = fVar4;
            pfVar8[8] = fVar5;
            pfVar8[9] = fVar5;
            pfVar8[10] = fVar5;
            pfVar8[0xb] = fVar5;
            pfVar8[0xc] = fVar4;
            pfVar8[0xd] = fVar4;
            pfVar8[0xe] = fVar5;
            pfVar8[0xf] = fVar5;
            pfVar8[0x10] = fVar5;
            pfVar8[0x11] = fVar5;
            pfVar8[0x12] = fVar4;
            pfVar8[0x13] = fVar4;
            pfVar8[0x14] = fVar5;
            pfVar8[0x15] = fVar5;
            pfVar8[0x16] = fVar5;
            pfVar8[0x17] = fVar5;
            pfVar8[0x18] = fVar4;
            pfVar8[0x19] = fVar4;
            pfVar8[0x1a] = fVar5;
            pfVar8[0x1b] = fVar5;
            pfVar8[0x1c] = fVar5;
            pfVar8[0x1d] = fVar5;
            pfVar8[0x1e] = fVar4;
            pfVar8[0x1f] = fVar4;
            pfVar8[0x20] = fVar5;
            pfVar8[0x21] = fVar5;
            pfVar8[0x22] = fVar5;
            pfVar8[0x23] = fVar5;
            pfVar8[0x24] = fVar4;
            pfVar8[0x25] = fVar4;
            pfVar8[0x26] = fVar5;
            pfVar8[0x27] = fVar5;
            pfVar8[0x28] = fVar5;
            pfVar8[0x29] = fVar5;
            pfVar8[0x2a] = fVar4;
            pfVar8[0x2b] = fVar4;
            pfVar8[0x2c] = fVar5;
            pfVar8[0x2d] = fVar5;
            pfVar8[0x2e] = fVar5;
            pfVar8[0x2f] = fVar5;
            pfVar8 = pfVar8 + 0x30;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
    fVar5 = FLOAT_805777bc;
    fVar4 = FLOAT_805777b8;
    uVar9 = (uint)((int)param_1 + (0xa3 - (int)pfVar8)) / 0x18;
    if (pfVar8 < param_1 + 0x23) {
      do {
        *pfVar8 = fVar4;
        pfVar8[1] = fVar4;
        pfVar8[2] = fVar5;
        pfVar8[3] = fVar5;
        pfVar8[4] = fVar5;
        pfVar8[5] = fVar5;
        pfVar8 = pfVar8 + 6;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)((int)param_1 + 0x9d) = 0;
  *(undefined1 *)((int)param_1 + 0x9e) = 0;
  *(undefined1 *)((int)param_1 + 0x9f) = 0;
  *(undefined1 *)((int)param_1 + 0xa2) = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return;
}



// ===== 8030b684 FUN_8030b684 =====

void FUN_8030b684(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a04();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar6 != 0) {
    iVar4 = 0;
    *(undefined **)(iVar6 + 8) = &DAT_8039d6ec;
    do {
      iVar3 = 0;
      iVar5 = iVar6;
      do {
        puVar2 = *(undefined4 **)(iVar5 + 0xc);
        if (puVar2 != (undefined4 *)0x0) {
          piVar1 = FUN_802f46b8();
          FUN_802f4b60(piVar1,puVar2);
        }
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 4;
      } while (iVar3 < 4);
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar4 < 2);
    if (0 < (int)uVar7) {
      FUN_80040cd4();
    }
  }
  FUN_80255a50();
  return;
}



// ===== 8030b728 FUN_8030b728 =====

void FUN_8030b728(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_805777bc;
  fVar1 = FLOAT_805777b8;
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  *(undefined4 *)(param_1 + 0x90) = param_3;
  *(undefined4 *)(param_1 + 0x94) = param_4;
  *(undefined4 *)(param_1 + 0x98) = param_5;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0x9e) = 0;
  *(undefined1 *)(param_1 + 0xa1) = 0;
  *(float *)(param_1 + 0x100) = fVar1;
  *(float *)(param_1 + 0x104) = fVar2;
  *(float *)(param_1 + 0x108) = fVar1;
  *(float *)(param_1 + 0xb0) = fVar1;
  *(float *)(param_1 + 0xa8) = fVar2;
  *(float *)(param_1 + 0xac) = fVar2;
  *(undefined4 *)(param_1 + 0xb4) = 1;
  *(float *)(param_1 + 0xb8) = fVar1;
  *(float *)(param_1 + 0xbc) = fVar1;
  *(float *)(param_1 + 0xc0) = fVar2;
  *(float *)(param_1 + 0xc4) = fVar2;
  *(float *)(param_1 + 200) = fVar2;
  *(float *)(param_1 + 0xcc) = fVar1;
  *(float *)(param_1 + 0xdc) = fVar1;
  *(float *)(param_1 + 0xec) = fVar2;
  *(float *)(param_1 + 0xd0) = fVar1;
  *(float *)(param_1 + 0xe0) = fVar1;
  *(float *)(param_1 + 0xf0) = fVar2;
  *(float *)(param_1 + 0xd4) = fVar1;
  *(float *)(param_1 + 0xe4) = fVar1;
  *(float *)(param_1 + 0xf4) = fVar2;
  *(float *)(param_1 + 0xd8) = fVar1;
  *(float *)(param_1 + 0xe8) = fVar1;
  *(float *)(param_1 + 0xf8) = fVar2;
  *(float *)(param_1 + 0xfc) = fVar1;
  *(undefined1 *)(param_1 + 0xa3) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  return;
}



// ===== 8030b7d0 FUN_8030b7d0 =====

void FUN_8030b7d0(int param_1)

{
  bool bVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x9c) != '\0') && (*(char *)(param_1 + 0x9e) != '\0')) {
    bVar1 = false;
    if ((*(int **)(param_1 + 0xc) != (int *)0x0) &&
       (iVar2 = FUN_802f1d20(*(int **)(param_1 + 0xc)), iVar2 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      if (*(code **)(param_1 + 0x94) != (code *)0x0) {
        (**(code **)(param_1 + 0x94))(param_1,0,*(undefined4 *)(param_1 + 0x98));
      }
      *(undefined1 *)(param_1 + 0x9e) = 0;
      *(undefined1 *)(param_1 + 0x9d) = 0;
    }
  }
  return;
}



// ===== 8030b86c FUN_8030b86c =====

/* WARNING: Removing unreachable block (ram,0x8030ba64) */
/* WARNING: Removing unreachable block (ram,0x8030b87c) */

void FUN_8030b86c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double extraout_f1;
  double dVar8;
  double extraout_f1_00;
  double dVar9;
  
  iVar1 = FUN_80255a04();
  if (*(char *)(iVar1 + 0x9d) != '\0') {
    dVar8 = extraout_f1;
    if ((*(byte *)(iVar1 + 0xa2) & 4) != 0) {
      iVar4 = 0;
      iVar2 = iVar1;
      for (iVar6 = 0; iVar6 < *(int *)(iVar1 + 0x90); iVar6 = iVar6 + 1) {
        dVar9 = (double)*(float *)(iVar1 + 0xfc);
        if (*(char *)(iVar1 + 0xa1) == '\0') {
          dVar9 = (double)(float)(dVar9 * (double)*(float *)(iVar2 + 0x30));
        }
        iVar5 = iVar1 + iVar4;
        for (iVar7 = 0; iVar7 < *(int *)(iVar1 + 0x8c); iVar7 = iVar7 + 1) {
          if (*(int **)(iVar5 + 0xc) != (int *)0x0) {
            dVar8 = (double)FUN_802f371c(dVar9,*(int **)(iVar5 + 0xc),0);
          }
          iVar5 = iVar5 + 0x10;
        }
        iVar2 = iVar2 + 0x18;
        iVar4 = iVar4 + 4;
      }
      *(byte *)(iVar1 + 0xa2) = *(byte *)(iVar1 + 0xa2) & 0xfb;
    }
    if ((*(byte *)(iVar1 + 0xa2) & 8) != 0) {
      dVar8 = (double)FUN_8030cc4c();
      *(byte *)(iVar1 + 0xa2) = *(byte *)(iVar1 + 0xa2) & 0xf7;
    }
    if (((*(byte *)(iVar1 + 0xa2) & 0x10) != 0) &&
       (iVar2 = FUN_8030cd3c(), dVar8 = extraout_f1_00, iVar2 == 0)) {
      *(byte *)(iVar1 + 0xa2) = *(byte *)(iVar1 + 0xa2) & 0xef;
    }
    if ((*(byte *)(iVar1 + 0xa2) & 0x20) != 0) {
      iVar4 = 0;
      iVar2 = iVar1;
      for (iVar6 = 0; iVar6 < *(int *)(iVar1 + 0x90); iVar6 = iVar6 + 1) {
        dVar8 = (double)(*(float *)(iVar1 + 0xb0) + *(float *)(iVar2 + 0x40));
        uVar3 = FUN_8030e858(dVar8);
        iVar5 = iVar1 + iVar4;
        for (iVar7 = 0; iVar7 < *(int *)(iVar1 + 0x8c); iVar7 = iVar7 + 1) {
          if (*(int **)(iVar5 + 0xc) != (int *)0x0) {
            dVar8 = (double)FUN_802f39c4(*(int **)(iVar5 + 0xc),uVar3 & 0xffff);
          }
          iVar5 = iVar5 + 0x10;
        }
        iVar2 = iVar2 + 0x18;
        iVar4 = iVar4 + 4;
      }
      *(byte *)(iVar1 + 0xa2) = *(byte *)(iVar1 + 0xa2) & 0xdf;
    }
    if ((*(byte *)(iVar1 + 0xa2) & 0x80) != 0) {
      iVar4 = 0;
      for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x90); iVar2 = iVar2 + 1) {
        iVar6 = iVar1 + iVar4;
        for (iVar5 = 0; iVar5 < *(int *)(iVar1 + 0x8c); iVar5 = iVar5 + 1) {
          if (*(int **)(iVar6 + 0xc) != (int *)0x0) {
            dVar8 = (double)FUN_802f3b54(dVar8,param_2,param_3,param_4,param_5,param_6,param_7,
                                         param_8,*(int **)(iVar6 + 0xc),
                                         (uint)*(byte *)(iVar1 + 0xa3));
          }
          iVar6 = iVar6 + 0x10;
        }
        iVar4 = iVar4 + 4;
      }
      *(byte *)(iVar1 + 0xa2) = *(byte *)(iVar1 + 0xa2) & 0x7f;
    }
  }
  FUN_80255a50();
  return;
}



// ===== 8030ba84 FUN_8030ba84 =====

/* WARNING: Removing unreachable block (ram,0x8030bd24) */
/* WARNING: Removing unreachable block (ram,0x8030ba94) */

void FUN_8030ba84(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  
  iVar2 = FUN_80255a04();
  FUN_8022c2b0();
  if (*(char *)(iVar2 + 0x9c) == '\0') {
    FUN_8022c2d8();
  }
  else {
    uVar7 = 0;
    if ((((*(byte *)(iVar2 + 0xa2) & 1) != 0) && (*(char *)(iVar2 + 0x9d) != '\0')) &&
       (*(char *)(iVar2 + 0x9e) == '\0')) {
      iVar4 = 0;
      iVar8 = iVar2;
      for (iVar6 = 0; iVar6 < *(int *)(iVar2 + 0x90); iVar6 = iVar6 + 1) {
        dVar9 = (double)*(float *)(iVar2 + 0xfc);
        if (*(char *)(iVar2 + 0xa1) == '\0') {
          dVar9 = (double)(float)(dVar9 * (double)*(float *)(iVar8 + 0x30));
        }
        iVar5 = iVar2 + iVar4;
        for (iVar3 = 0; iVar3 < *(int *)(iVar2 + 0x8c); iVar3 = iVar3 + 1) {
          if (*(int **)(iVar5 + 0xc) != (int *)0x0) {
            FUN_802f371c(dVar9,*(int **)(iVar5 + 0xc),1);
          }
          iVar5 = iVar5 + 0x10;
        }
        iVar8 = iVar8 + 0x18;
        iVar4 = iVar4 + 4;
      }
      uVar7 = 1;
      *(undefined1 *)(iVar2 + 0x9e) = 1;
      *(byte *)(iVar2 + 0xa2) = *(byte *)(iVar2 + 0xa2) & 0xfa;
    }
    if (*(char *)(iVar2 + 0x9e) != '\0') {
      if (((*(byte *)(iVar2 + 0xa2) & 2) != 0) && (*(char *)(iVar2 + 0x9d) != '\0')) {
        if (*(char *)(iVar2 + 0x9f) == '\0') {
          uVar7 = 1;
          *(undefined1 *)(iVar2 + 0xa0) = 0;
        }
        else {
          uVar7 = 2;
          *(undefined1 *)(iVar2 + 0xa0) = 1;
        }
        *(byte *)(iVar2 + 0xa2) = *(byte *)(iVar2 + 0xa2) & 0xfd;
      }
      iVar8 = iVar2;
      for (iVar4 = 0; iVar4 < *(int *)(iVar2 + 0x8c); iVar4 = iVar4 + 1) {
        iVar6 = iVar8;
        for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x90); iVar5 = iVar5 + 1) {
          if (*(int **)(iVar6 + 0xc) != (int *)0x0) {
            FUN_802f3e20(*(int **)(iVar6 + 0xc));
          }
          iVar6 = iVar6 + 4;
        }
        iVar8 = iVar8 + 0x10;
      }
    }
    if (uVar7 == 1) {
      iVar8 = iVar2;
      for (iVar4 = 0; iVar4 < *(int *)(iVar2 + 0x8c); iVar4 = iVar4 + 1) {
        iVar6 = iVar8;
        for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x90); iVar5 = iVar5 + 1) {
          if ((*(int **)(iVar6 + 0xc) != (int *)0x0) &&
             (iVar3 = **(int **)(iVar6 + 0xc), iVar3 != 0)) {
            FUN_802462c8(iVar3,1);
          }
          iVar6 = iVar6 + 4;
        }
        iVar8 = iVar8 + 0x10;
      }
    }
    else if ((uVar7 != 0) && (uVar7 < 3)) {
      iVar8 = iVar2;
      for (iVar4 = 0; iVar4 < *(int *)(iVar2 + 0x8c); iVar4 = iVar4 + 1) {
        iVar6 = iVar8;
        for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x90); iVar5 = iVar5 + 1) {
          if (*(int **)(iVar6 + 0xc) != (int *)0x0) {
            iVar3 = **(int **)(iVar6 + 0xc);
            bVar1 = false;
            if ((iVar3 != 0) && (*(short *)(iVar3 + 0x38) == 1)) {
              bVar1 = true;
            }
            if (bVar1) {
              FUN_802462c8(iVar3,0);
            }
          }
          iVar6 = iVar6 + 4;
        }
        iVar8 = iVar8 + 0x10;
      }
    }
    FUN_8022c2d8();
  }
  FUN_80255a50();
  return;
}



// ===== 8030bd44 FUN_8030bd44 =====

void FUN_8030bd44(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  int local_58 [22];
  
  uVar15 = FUN_802559ec();
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  iVar13 = (int)uVar15;
  if (iVar13 < 3) {
    iVar14 = 1;
    if (0 < iVar13) {
      iVar14 = iVar13;
    }
  }
  else {
    iVar14 = 2;
  }
  if (param_3 < 5) {
    iVar13 = 1;
    if (0 < param_3) {
      iVar13 = param_3;
    }
  }
  else {
    iVar13 = 4;
  }
  FUN_8022c2b0();
  iVar11 = 0x10;
  if (param_4 == 0xff) {
    iVar11 = 0x1f;
  }
  piVar5 = local_58;
  iVar8 = 0;
  do {
    if (iVar14 * iVar13 <= iVar8) {
      piVar5 = local_58;
      iVar8 = iVar6;
      for (iVar10 = 0; iVar10 < iVar14; iVar10 = iVar10 + 1) {
        iVar9 = iVar8;
        for (iVar12 = 0; iVar12 < iVar13; iVar12 = iVar12 + 1) {
          FUN_802f2650((undefined4 *)*piVar5,iVar11);
          iVar1 = *piVar5;
          piVar5 = piVar5 + 1;
          *(int *)(iVar9 + 0xc) = iVar1;
          iVar9 = iVar9 + 4;
        }
        iVar8 = iVar8 + 0x10;
      }
      FUN_8030b728(iVar6,iVar14,iVar13,param_5,param_6);
      *(undefined1 *)(iVar6 + 0x9c) = 1;
      FUN_8022c2d8();
LAB_8030bf68:
      FUN_80255a38();
      return;
    }
    puVar2 = FUN_802f46b8();
    iVar10 = FUN_802f4890(puVar2,iVar11,FUN_8030cea8,iVar6);
    if (iVar10 == 0) {
      iVar10 = iVar14 * iVar13 - iVar8;
      puVar3 = FUN_8030de70();
      for (puVar2 = *(undefined4 **)(puVar3 + 8); puVar2 != (undefined4 *)(puVar3 + 8);
          puVar2 = (undefined4 *)*puVar2) {
        if ((param_4 < (int)puVar2[-0x1c]) ||
           (iVar10 = iVar10 - puVar2[-0x22] * puVar2[-0x21], iVar10 < 1)) break;
      }
      if (0 < iVar10) {
        piVar5 = local_58;
        for (iVar6 = 0; iVar6 < iVar8; iVar6 = iVar6 + 1) {
          piVar4 = FUN_802f46b8();
          FUN_802f4b60(piVar4,(undefined4 *)*piVar5);
          piVar5 = piVar5 + 1;
        }
        FUN_8022c2d8();
        goto LAB_8030bf68;
      }
      uVar7 = 0x11;
      if (iVar11 == 0x1f) {
        uVar7 = 0x1f;
      }
      puVar2 = FUN_802f46b8();
      iVar10 = FUN_802f4890(puVar2,uVar7,FUN_8030cea8,iVar6);
    }
    if (iVar10 == 0) {
      piVar5 = local_58;
      for (iVar6 = 0; iVar6 < iVar8; iVar6 = iVar6 + 1) {
        piVar4 = FUN_802f46b8();
        FUN_802f4b60(piVar4,(undefined4 *)*piVar5);
        piVar5 = piVar5 + 1;
      }
      FUN_8022c2d8();
      goto LAB_8030bf68;
    }
    *piVar5 = iVar10;
    piVar5 = piVar5 + 1;
    iVar8 = iVar8 + 1;
  } while( true );
}



// ===== 8030bf80 FUN_8030bf80 =====

void FUN_8030bf80(void)

{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  piVar1 = (int *)FUN_80255a00();
  FUN_8022c2b0();
  if (*(char *)(piVar1 + 0x27) == '\0') {
    FUN_8022c2d8();
  }
  else {
    piVar8 = piVar1;
    for (iVar6 = 0; iVar6 < piVar1[0x23]; iVar6 = iVar6 + 1) {
      piVar7 = piVar8;
      for (iVar5 = 0; iVar5 < piVar1[0x24]; iVar5 = iVar5 + 1) {
        puVar4 = (undefined4 *)piVar7[3];
        if (puVar4 != (undefined4 *)0x0) {
          piVar2 = FUN_802f46b8();
          FUN_802f4b60(piVar2,puVar4);
          piVar7[3] = 0;
        }
        piVar7 = piVar7 + 1;
      }
      piVar8 = piVar8 + 4;
    }
    piVar1[0x23] = 0;
    puVar3 = FUN_8030de70();
    FUN_8030e1d4((int)puVar3,piVar1);
    *(undefined1 *)(piVar1 + 0x27) = 0;
    FUN_8022c2d8();
  }
  FUN_80255a4c();
  return;
}



// ===== 8030c04c FUN_8030c04c =====

void FUN_8030c04c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  ushort local_7e;
  ushort local_7c;
  ushort local_7a;
  ushort local_78;
  ushort local_76;
  ushort local_74;
  ushort local_72;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  
  uVar14 = FUN_802559d8();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  piVar4 = (int *)uVar14;
  iVar10 = piVar4[3];
  piVar11 = piVar4 + 0x11;
  for (iVar9 = 0; fVar2 = FLOAT_805777bc, fVar1 = FLOAT_805777b8,
      iVar13 = (int)((ulonglong)uVar14 >> 0x20), iVar12 = (int)uVar14,
      iVar9 < *(int *)(iVar3 + 0x8c); iVar9 = iVar9 + 1) {
    if (*(int *)(iVar13 + 0xc) != 0) {
      uVar8 = *(uint *)(iVar12 + 0x18);
      if (*piVar4 == 3) {
        local_7e = *(ushort *)(iVar12 + 0x36);
        local_58 = (uint)local_7e;
        local_82 = *(undefined2 *)(iVar12 + 0x32);
        local_7c = *(ushort *)(iVar12 + 0x38);
        local_70 = (uint)local_7c;
        local_7a = *(ushort *)(iVar12 + 0x3a);
        local_6c = (uint)local_7a;
        local_78 = *(ushort *)(iVar12 + 0x3c);
        local_68 = (uint)local_78;
        local_76 = *(ushort *)(iVar12 + 0x3e);
        local_64 = (uint)local_76;
        local_74 = *(ushort *)(iVar12 + 0x40);
        local_60 = (uint)local_74;
        local_72 = *(ushort *)(iVar12 + 0x42);
        local_5c = (uint)local_72;
        local_98 = *(undefined2 *)(iVar12 + 0x1c);
        local_96 = *(undefined2 *)(iVar12 + 0x1e);
        local_94 = *(undefined2 *)(iVar12 + 0x20);
        local_92 = *(undefined2 *)(iVar12 + 0x22);
        local_90 = *(undefined2 *)(iVar12 + 0x24);
        local_8e = *(undefined2 *)(iVar12 + 0x26);
        local_8c = *(undefined2 *)(iVar12 + 0x28);
        local_8a = *(undefined2 *)(iVar12 + 0x2a);
        local_88 = *(undefined2 *)(iVar12 + 0x2c);
        local_86 = *(undefined2 *)(iVar12 + 0x2e);
        local_84 = *(undefined2 *)(iVar12 + 0x30);
        local_80 = *(undefined2 *)(iVar12 + 0x34);
        FUN_802f3ce4(&local_76,&local_74,&local_72,param_3,uVar8,(uint)&local_98);
      }
      iVar5 = iVar13;
      for (iVar6 = 0; iVar6 < *(int *)(iVar3 + 0x90); iVar6 = iVar6 + 1) {
        piVar7 = *(int **)(iVar5 + 0xc);
        if (piVar7 != (int *)0x0) {
          FUN_802f1ca0((int)piVar7,*(undefined4 *)(iVar12 + 0x18),*piVar4,iVar10);
          FUN_802f2874(piVar7,(uint)*(byte *)(piVar4 + 1),uVar8,param_3,piVar4[4],piVar4[5]);
          if (*piVar4 == 3) {
            FUN_802f2d28(piVar7,(uint)&local_98);
            FUN_802f2f98(piVar7,(undefined2 *)piVar11);
          }
          FUN_802f2c48((double)*(float *)(iVar3 + 0xfc),piVar7,5);
          FUN_802f2664(piVar7,0);
        }
        iVar5 = iVar5 + 4;
      }
    }
    uVar14 = CONCAT44(iVar13 + 0x10,iVar12 + 0x34);
    piVar11 = piVar11 + 0xd;
  }
  iVar9 = iVar3;
  for (iVar10 = 0; iVar10 < *(int *)(iVar3 + 0x90); iVar10 = iVar10 + 1) {
    *(float *)(iVar9 + 0x2c) = fVar1;
    *(float *)(iVar9 + 0x30) = fVar1;
    *(float *)(iVar9 + 0x34) = fVar2;
    *(float *)(iVar9 + 0x38) = fVar2;
    *(float *)(iVar9 + 0x3c) = fVar2;
    *(float *)(iVar9 + 0x40) = fVar2;
    iVar9 = iVar9 + 0x18;
  }
  *(undefined1 *)(iVar3 + 0x9f) = 0;
  *(undefined1 *)(iVar3 + 0xa0) = 0;
  *(undefined1 *)(iVar3 + 0x9d) = 0;
  *(undefined1 *)(iVar3 + 0x9e) = 0;
  *(byte *)(iVar3 + 0xa2) = *(byte *)(iVar3 + 0xa2) | 0x38;
  FUN_80255a24();
  return;
}



// ===== 8030c2c4 FUN_8030c2c4 =====

void FUN_8030c2c4(int param_1)

{
  *(undefined1 *)(param_1 + 0x9d) = 1;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 1;
  return;
}



// ===== 8030c2e4 FUN_8030c2e4 =====

void FUN_8030c2e4(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = FUN_80255a0c();
  if (*(char *)(iVar2 + 0x9e) != '\0') {
    iVar5 = iVar2;
    for (iVar6 = 0; iVar6 < *(int *)(iVar2 + 0x8c); iVar6 = iVar6 + 1) {
      iVar4 = iVar5;
      for (iVar7 = 0; iVar7 < *(int *)(iVar2 + 0x90); iVar7 = iVar7 + 1) {
        if (*(int **)(iVar4 + 0xc) != (int *)0x0) {
          iVar3 = **(int **)(iVar4 + 0xc);
          bVar1 = false;
          if ((iVar3 != 0) && (*(short *)(iVar3 + 0x38) == 1)) {
            bVar1 = true;
          }
          if (bVar1) {
            FUN_802462c8(iVar3,0);
          }
        }
        iVar4 = iVar4 + 4;
      }
      iVar5 = iVar5 + 0x10;
    }
    *(undefined1 *)(iVar2 + 0x9e) = 0;
  }
  *(undefined1 *)(iVar2 + 0xa0) = 0;
  *(undefined1 *)(iVar2 + 0x9f) = 0;
  *(undefined1 *)(iVar2 + 0x9d) = 0;
  FUN_80255a58();
  return;
}



// ===== 8030c3b4 FUN_8030c3b4 =====

void FUN_8030c3b4(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x9f) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x9f) = (char)param_2;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 2;
  return;
}



// ===== 8030c3d4 FUN_8030c3d4 =====

undefined4 FUN_8030c3d4(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14);
}



// ===== 8030c3f0 FUN_8030c3f0 =====

void FUN_8030c3f0(double param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805777b8;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_805777bc, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  if (dVar1 == (double)*(float *)(param_2 + 0x100)) {
    return;
  }
  *(float *)(param_2 + 0x100) = (float)dVar1;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 8;
  return;
}



// ===== 8030c434 FUN_8030c434 =====

void FUN_8030c434(double param_1,double param_2,int param_3)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805777b8;
  if ((param_1 <= dVar2) && (dVar2 = (double)FLOAT_805777bc, dVar2 <= param_1)) {
    dVar2 = param_1;
  }
  dVar1 = (double)FLOAT_805777b8;
  if ((param_2 <= dVar1) && (dVar1 = (double)FLOAT_805777bc, dVar1 <= param_2)) {
    dVar1 = param_2;
  }
  if ((double)FLOAT_805777bc <= dVar1) {
    if ((dVar1 == (double)*(float *)(param_3 + 0x104)) &&
       (dVar2 == (double)*(float *)(param_3 + 0x108))) {
      return;
    }
    *(float *)(param_3 + 0x104) = (float)dVar1;
    *(float *)(param_3 + 0x108) = (float)dVar2;
    *(byte *)(param_3 + 0xa2) = *(byte *)(param_3 + 0xa2) | 8;
    return;
  }
  if (dVar2 == (double)*(float *)(param_3 + 0x108)) {
    return;
  }
  *(float *)(param_3 + 0x108) = (float)dVar2;
  *(byte *)(param_3 + 0xa2) = *(byte *)(param_3 + 0xa2) | 8;
  return;
}



// ===== 8030c4d8 FUN_8030c4d8 =====

void FUN_8030c4d8(double param_1,int param_2)

{
  if (param_1 == (double)*(float *)(param_2 + 0xfc)) {
    return;
  }
  *(float *)(param_2 + 0xfc) = (float)param_1;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 4;
  return;
}



// ===== 8030c4f8 FUN_8030c4f8 =====

void FUN_8030c4f8(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x10c)) {
    return;
  }
  *(int *)(param_1 + 0x10c) = param_2;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 0x10;
  return;
}



// ===== 8030c518 FUN_8030c518 =====

void FUN_8030c518(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x110)) {
    return;
  }
  *(int *)(param_1 + 0x110) = param_2;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 0x10;
  return;
}



// ===== 8030c538 FUN_8030c538 =====

void FUN_8030c538(double param_1,int param_2)

{
  if (param_1 == (double)*(float *)(param_2 + 0xa8)) {
    return;
  }
  *(float *)(param_2 + 0xa8) = (float)param_1;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}



// ===== 8030c558 FUN_8030c558 =====

void FUN_8030c558(double param_1,int param_2)

{
  if (param_1 == (double)*(float *)(param_2 + 0xac)) {
    return;
  }
  *(float *)(param_2 + 0xac) = (float)param_1;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}



// ===== 8030c578 FUN_8030c578 =====

void FUN_8030c578(double param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805777b8;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_805777bc, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  if (dVar1 == (double)*(float *)(param_2 + 0xb0)) {
    return;
  }
  *(float *)(param_2 + 0xb0) = (float)dVar1;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x20;
  return;
}



// ===== 8030c5bc FUN_8030c5bc =====

void FUN_8030c5bc(int param_1,uint param_2)

{
  uint uVar1;
  
  if ((int)param_2 < 0x80) {
    uVar1 = param_2 & ~((int)param_2 >> 0x1f);
  }
  else {
    uVar1 = 0x7f;
  }
  if (uVar1 == *(byte *)(param_1 + 0xa3)) {
    return;
  }
  *(char *)(param_1 + 0xa3) = (char)uVar1;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 0x80;
  return;
}



// ===== 8030c5f4 FUN_8030c5f4 =====

void FUN_8030c5f4(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0xb4)) {
    return;
  }
  *(int *)(param_1 + 0xb4) = param_2;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 0x10;
  return;
}



// ===== 8030c614 FUN_8030c614 =====

void FUN_8030c614(double param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805777b8;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_805777bc, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  if (dVar1 == (double)*(float *)(param_2 + 0xb8)) {
    return;
  }
  *(float *)(param_2 + 0xb8) = (float)dVar1;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}



// ===== 8030c658 FUN_8030c658 =====

void FUN_8030c658(double param_1,int param_2)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805777b8;
  dVar1 = (double)(float)(param_1 + dVar2);
  if ((dVar1 <= dVar2) && (dVar2 = (double)FLOAT_805777bc, dVar2 <= dVar1)) {
    dVar2 = dVar1;
  }
  if (dVar2 == (double)*(float *)(param_2 + 0xbc)) {
    return;
  }
  *(float *)(param_2 + 0xbc) = (float)dVar2;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}



// ===== 8030c6a0 FUN_8030c6a0 =====

void FUN_8030c6a0(double param_1,int param_2,int param_3)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805777b8;
  if ((param_1 <= dVar2) && (dVar2 = (double)FLOAT_805777bc, dVar2 <= param_1)) {
    dVar2 = param_1;
  }
  iVar1 = param_2 + param_3 * 4;
  if (dVar2 == (double)*(float *)(iVar1 + 0xc0)) {
    return;
  }
  *(float *)(iVar1 + 0xc0) = (float)dVar2;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}



// ===== 8030c6ec FUN_8030c6ec =====

void FUN_8030c6ec(double param_1,int param_2,int param_3)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805777b8;
  if ((param_1 <= dVar2) && (dVar2 = (double)FLOAT_805777bc, dVar2 <= param_1)) {
    dVar2 = param_1;
  }
  iVar1 = param_2 + param_3 * 4;
  if (dVar2 == (double)*(float *)(iVar1 + 0xcc)) {
    return;
  }
  *(float *)(iVar1 + 0xcc) = (float)dVar2;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}



// ===== 8030c738 FUN_8030c738 =====

void FUN_8030c738(double param_1,int param_2,int param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_805777b8;
  dVar2 = (double)(float)(param_1 + dVar3);
  if ((dVar2 <= dVar3) && (dVar3 = (double)FLOAT_805777bc, dVar3 <= dVar2)) {
    dVar3 = dVar2;
  }
  iVar1 = param_2 + param_3 * 4;
  if (dVar3 == (double)*(float *)(iVar1 + 0xdc)) {
    return;
  }
  *(float *)(iVar1 + 0xdc) = (float)dVar3;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}



// ===== 8030c788 FUN_8030c788 =====

void FUN_8030c788(double param_1,int param_2,int param_3)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805777b8;
  if ((param_1 <= dVar2) && (dVar2 = (double)FLOAT_805777bc, dVar2 <= param_1)) {
    dVar2 = param_1;
  }
  iVar1 = param_2 + param_3 * 4;
  if (dVar2 == (double)*(float *)(iVar1 + 0xec)) {
    return;
  }
  *(float *)(iVar1 + 0xec) = (float)dVar2;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}



// ===== 8030c7d4 FUN_8030c7d4 =====

void FUN_8030c7d4(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  iVar5 = param_1 + param_2 * 0x18;
  uVar3 = param_3[3];
  *(undefined4 *)(iVar5 + 0x2c) = *param_3;
  uVar4 = param_3[4];
  *(undefined4 *)(iVar5 + 0x30) = uVar1;
  uVar1 = param_3[5];
  *(undefined4 *)(iVar5 + 0x34) = uVar2;
  *(undefined4 *)(iVar5 + 0x38) = uVar3;
  *(undefined4 *)(iVar5 + 0x3c) = uVar4;
  *(undefined4 *)(iVar5 + 0x40) = uVar1;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 0x3c;
  return;
}



// ===== 8030c81c FUN_8030c81c =====

void FUN_8030c81c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  *(int *)(iVar1 + 0xa4) = (int)uVar6;
  FUN_8030de70();
  FUN_8030e384();
  if (*(int *)(iVar1 + 0xa4) == 1) {
    iVar5 = iVar1;
    for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x8c); iVar3 = iVar3 + 1) {
      iVar4 = iVar5;
      for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x90); iVar2 = iVar2 + 1) {
        if (*(undefined4 **)(iVar4 + 0xc) != (undefined4 *)0x0) {
          FUN_802f2650(*(undefined4 **)(iVar4 + 0xc),0xf);
        }
        iVar4 = iVar4 + 4;
      }
      iVar5 = iVar5 + 0x10;
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8030c8bc FUN_8030c8bc =====

void FUN_8030c8bc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_80255a0c();
  if (*(int *)(iVar1 + 0xa4) != 1) {
    iVar5 = iVar1;
    for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x8c); iVar3 = iVar3 + 1) {
      iVar4 = iVar5;
      for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x90); iVar2 = iVar2 + 1) {
        if (*(undefined4 **)(iVar4 + 0xc) != (undefined4 *)0x0) {
          FUN_802f2650(*(undefined4 **)(iVar4 + 0xc),0x10);
        }
        iVar4 = iVar4 + 4;
      }
      iVar5 = iVar5 + 0x10;
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8030c94c FUN_8030c94c =====

void FUN_8030c94c(int param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 0x10;
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x90); iVar1 = iVar1 + 1) {
    if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
      FUN_802f2f98(*(int **)(iVar2 + 0xc),param_3);
    }
    iVar2 = iVar2 + 4;
  }
  return;
}



// ===== 8030c9c8 FUN_8030c9c8 =====

int FUN_8030c9c8(int param_1)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return 0;
  }
  iVar1 = FUN_802f23e0(*(int **)(param_1 + 0xc));
  return iVar1;
}



// ===== 8030c9e0 FUN_8030c9e0 =====

void FUN_8030c9e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  iVar3 = iVar1 + (int)uVar4 * 0x10;
  for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x90); iVar2 = iVar2 + 1) {
    if (*(int *)(iVar3 + 0xc) != 0) {
      FUN_802f1e68(*(int *)(iVar3 + 0xc),param_3,param_4);
    }
    iVar3 = iVar3 + 4;
  }
  FUN_80255a58();
  return;
}



// ===== 8030ca54 FUN_8030ca54 =====

void FUN_8030ca54(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  iVar3 = iVar1 + (int)uVar4 * 0x10;
  for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x90); iVar2 = iVar2 + 1) {
    if (*(int *)(iVar3 + 0xc) != 0) {
      FUN_802f1f88(*(int *)(iVar3 + 0xc),param_3,param_4);
    }
    iVar3 = iVar3 + 4;
  }
  FUN_80255a58();
  return;
}



// ===== 8030cac8 FUN_8030cac8 =====

void FUN_8030cac8(void)

{
  int iVar1;
  undefined2 extraout_r4;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_80255a08();
  iVar5 = iVar1;
  for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x8c); iVar3 = iVar3 + 1) {
    iVar4 = iVar5;
    for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x90); iVar2 = iVar2 + 1) {
      if (*(int **)(iVar4 + 0xc) != (int *)0x0) {
        FUN_802f20b4(*(int **)(iVar4 + 0xc),extraout_r4);
      }
      iVar4 = iVar4 + 4;
    }
    iVar5 = iVar5 + 0x10;
  }
  FUN_80255a54();
  return;
}



// ===== 8030cb50 FUN_8030cb50 =====

void FUN_8030cb50(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  iVar3 = iVar1 + (int)uVar4 * 0x10;
  for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x90); iVar2 = iVar2 + 1) {
    if (*(int *)(iVar3 + 0xc) != 0) {
      FUN_802f214c(*(int *)(iVar3 + 0xc),param_3,param_4);
    }
    iVar3 = iVar3 + 4;
  }
  FUN_80255a58();
  return;
}



// ===== 8030cbc4 FUN_8030cbc4 =====

void FUN_8030cbc4(void)

{
  int iVar1;
  undefined2 extraout_r4;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_80255a08();
  iVar5 = iVar1;
  for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x8c); iVar3 = iVar3 + 1) {
    iVar4 = iVar5;
    for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x90); iVar2 = iVar2 + 1) {
      if (*(int **)(iVar4 + 0xc) != (int *)0x0) {
        FUN_802f2664(*(int **)(iVar4 + 0xc),extraout_r4);
      }
      iVar4 = iVar4 + 4;
    }
    iVar5 = iVar5 + 0x10;
  }
  FUN_80255a54();
  return;
}



// ===== 8030cc4c FUN_8030cc4c =====

/* WARNING: Removing unreachable block (ram,0x8030cd1c) */
/* WARNING: Removing unreachable block (ram,0x8030cd14) */
/* WARNING: Removing unreachable block (ram,0x8030cd0c) */
/* WARNING: Removing unreachable block (ram,0x8030cc6c) */
/* WARNING: Removing unreachable block (ram,0x8030cc64) */
/* WARNING: Removing unreachable block (ram,0x8030cc5c) */

void FUN_8030cc4c(void)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar2 = FUN_80255a08();
  dVar11 = (double)(FLOAT_805777b8 * *(float *)(iVar2 + 0x100));
  puVar3 = FUN_802f08cc();
  dVar9 = FUN_802f0a7c((int)puVar3);
  dVar9 = (double)(float)(dVar11 * dVar9);
  iVar7 = 0;
  iVar8 = iVar2;
  for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x90); iVar5 = iVar5 + 1) {
    iVar6 = iVar2 + iVar7;
    fVar1 = (float)(dVar9 * (double)*(float *)(iVar8 + 0x2c));
    dVar10 = (double)(fVar1 * *(float *)(iVar2 + 0x108));
    dVar11 = (double)(fVar1 * *(float *)(iVar2 + 0x104));
    for (iVar4 = 0; iVar4 < *(int *)(iVar2 + 0x8c); iVar4 = iVar4 + 1) {
      if (*(int **)(iVar6 + 0xc) != (int *)0x0) {
        FUN_802f38e8(dVar10,dVar11,*(int **)(iVar6 + 0xc));
      }
      iVar6 = iVar6 + 0x10;
    }
    iVar8 = iVar8 + 0x18;
    iVar7 = iVar7 + 4;
  }
  FUN_80255a54();
  return;
}



// ===== 8030cd3c FUN_8030cd3c =====

void FUN_8030cd3c(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short asStack_48 [8];
  undefined2 auStack_38 [28];
  
  iVar1 = FUN_80255a04();
  iVar6 = iVar1;
  for (iVar4 = 0; iVar4 < *(int *)(iVar1 + 0x8c); iVar4 = iVar4 + 1) {
    iVar5 = iVar6;
    for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x90); iVar3 = iVar3 + 1) {
      piVar2 = *(int **)(iVar5 + 0xc);
      if (piVar2 != (int *)0x0) {
        FUN_8030d198(iVar1,iVar4,iVar3,auStack_38,asStack_48);
        FUN_802f3070();
        if (*(uint *)(iVar1 + 0xb4) < 2) {
          FUN_802f26c4(piVar2,0);
        }
        else {
          FUN_802f26c4(piVar2,1);
          FUN_802f3694(piVar2,asStack_48);
        }
      }
      iVar5 = iVar5 + 4;
    }
    iVar6 = iVar6 + 0x10;
  }
  FUN_80255a50();
  return;
}



// ===== 8030ce28 FUN_8030ce28 =====

void FUN_8030ce28(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_80255a0c();
  iVar5 = 0;
  for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x90); iVar3 = iVar3 + 1) {
    iVar4 = iVar1 + iVar5;
    for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x8c); iVar2 = iVar2 + 1) {
      if (*(int **)(iVar4 + 0xc) != (int *)0x0) {
        FUN_802f2724(*(int **)(iVar4 + 0xc));
      }
      iVar4 = iVar4 + 0x10;
    }
    iVar5 = iVar5 + 4;
  }
  FUN_80255a58();
  return;
}



// ===== 8030cea8 FUN_8030cea8 =====

void FUN_8030cea8(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r27;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_802559f8();
  iVar9 = (int)uVar10;
  bVar2 = false;
  if (iVar9 == 1) {
    unaff_r27 = 3;
    bVar2 = true;
  }
  else if ((iVar9 < 1) && (-1 < iVar9)) {
    unaff_r27 = 1;
  }
  iVar9 = param_3;
  for (iVar7 = 0; iVar7 < *(int *)(param_3 + 0x8c); iVar7 = iVar7 + 1) {
    iVar8 = iVar9;
    for (iVar6 = 0; iVar6 < *(int *)(param_3 + 0x90); iVar6 = iVar6 + 1) {
      piVar5 = *(int **)(iVar8 + 0xc);
      if (piVar5 != (int *)0x0) {
        if (piVar5 == (int *)((ulonglong)uVar10 >> 0x20)) {
          if (!bVar2) {
            piVar3 = FUN_802f46b8();
            FUN_802f4b60(piVar3,piVar5);
          }
        }
        else {
          iVar4 = *piVar5;
          bVar1 = false;
          if ((iVar4 != 0) && (*(short *)(iVar4 + 0x38) == 1)) {
            bVar1 = true;
          }
          if (bVar1) {
            FUN_802462c8(iVar4,0);
          }
          piVar3 = FUN_802f46b8();
          FUN_802f4b60(piVar3,piVar5);
        }
        *(undefined4 *)(iVar8 + 0xc) = 0;
      }
      iVar8 = iVar8 + 4;
    }
    iVar9 = iVar9 + 0x10;
  }
  *(undefined1 *)(param_3 + 0x9f) = 0;
  *(undefined1 *)(param_3 + 0x9d) = 0;
  *(undefined4 *)(param_3 + 0x8c) = 0;
  if (bVar2) {
    FUN_8030bf80();
  }
  if (*(code **)(param_3 + 0x94) != (code *)0x0) {
    (**(code **)(param_3 + 0x94))(param_3,unaff_r27,*(undefined4 *)(param_3 + 0x98));
  }
  FUN_80255a44();
  return;
}



// ===== 8030cff8 FUN_8030cff8 =====

void FUN_8030cff8(double param_1,double param_2,undefined4 param_3,float *param_4,float *param_5)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  fVar1 = FLOAT_805777c0;
  dVar2 = ABS(param_1);
  dVar4 = (double)(float)(param_2 - (double)FLOAT_805777b8);
  if (ABS(dVar4) < dVar2) {
    dVar3 = (double)FLOAT_805777bc;
    if (param_1 < dVar3) {
      if (dVar3 < dVar4) {
        fVar1 = FLOAT_805777c0 + (float)((double)FLOAT_805777cc * -param_1);
        *param_4 = (float)((double)(FLOAT_805777dc * (float)(-dVar4 / param_1) - FLOAT_805777d0) *
                          dVar2);
        *param_5 = fVar1;
      }
      else {
        fVar1 = FLOAT_805777c0 +
                ((float)((double)FLOAT_805777d8 * dVar4) - (float)((double)FLOAT_805777cc * param_1)
                );
        *param_4 = (float)((double)(FLOAT_805777d4 * (float)(-dVar4 / param_1) - FLOAT_805777d0) *
                          dVar2);
        *param_5 = fVar1;
      }
    }
    else if (dVar3 < dVar4) {
      fVar1 = FLOAT_805777c0 + (float)((double)FLOAT_805777cc * param_1);
      *param_4 = (float)((double)(FLOAT_805777d0 + FLOAT_805777dc * (float)(-dVar4 / param_1)) *
                        dVar2);
      *param_5 = fVar1;
    }
    else {
      fVar1 = FLOAT_805777c0 +
              (float)((double)FLOAT_805777d8 * dVar4) + (float)((double)FLOAT_805777c4 * param_1);
      *param_4 = (float)((double)(FLOAT_805777d0 + FLOAT_805777d4 * (float)(-dVar4 / param_1)) *
                        dVar2);
      *param_5 = fVar1;
    }
  }
  else if ((double)FLOAT_805777bc < dVar4) {
    fVar1 = FLOAT_805777c0 + (float)((double)FLOAT_805777cc * dVar4);
    *param_4 = (float)((double)FLOAT_805777c8 * param_1);
    *param_5 = fVar1;
  }
  else {
    dVar2 = (double)FLOAT_805777c4;
    *param_4 = (float)param_1;
    *param_5 = fVar1 + (float)(dVar2 * dVar4);
  }
  *param_5 = *param_5 + FLOAT_805777b8;
  return;
}



// ===== 8030d198 FUN_8030d198 =====

/* WARNING: Removing unreachable block (ram,0x8030dcf8) */
/* WARNING: Removing unreachable block (ram,0x8030dcf0) */
/* WARNING: Removing unreachable block (ram,0x8030dce8) */
/* WARNING: Removing unreachable block (ram,0x8030dce0) */
/* WARNING: Removing unreachable block (ram,0x8030dcd8) */
/* WARNING: Removing unreachable block (ram,0x8030dcd0) */
/* WARNING: Removing unreachable block (ram,0x8030dcc8) */
/* WARNING: Removing unreachable block (ram,0x8030dcc0) */
/* WARNING: Removing unreachable block (ram,0x8030dcb8) */
/* WARNING: Removing unreachable block (ram,0x8030dcb0) */
/* WARNING: Removing unreachable block (ram,0x8030dca8) */
/* WARNING: Removing unreachable block (ram,0x8030dca0) */
/* WARNING: Removing unreachable block (ram,0x8030dc98) */
/* WARNING: Removing unreachable block (ram,0x8030dc90) */
/* WARNING: Removing unreachable block (ram,0x8030dc88) */
/* WARNING: Removing unreachable block (ram,0x8030dc80) */
/* WARNING: Removing unreachable block (ram,0x8030d220) */
/* WARNING: Removing unreachable block (ram,0x8030d218) */
/* WARNING: Removing unreachable block (ram,0x8030d210) */
/* WARNING: Removing unreachable block (ram,0x8030d208) */
/* WARNING: Removing unreachable block (ram,0x8030d200) */
/* WARNING: Removing unreachable block (ram,0x8030d1f8) */
/* WARNING: Removing unreachable block (ram,0x8030d1f0) */
/* WARNING: Removing unreachable block (ram,0x8030d1e8) */
/* WARNING: Removing unreachable block (ram,0x8030d1e0) */
/* WARNING: Removing unreachable block (ram,0x8030d1d8) */
/* WARNING: Removing unreachable block (ram,0x8030d1d0) */
/* WARNING: Removing unreachable block (ram,0x8030d1c8) */
/* WARNING: Removing unreachable block (ram,0x8030d1c0) */
/* WARNING: Removing unreachable block (ram,0x8030d1b8) */
/* WARNING: Removing unreachable block (ram,0x8030d1b0) */
/* WARNING: Removing unreachable block (ram,0x8030d1a8) */

void FUN_8030d198(int param_1,int param_2,int param_3,undefined2 *param_4,undefined2 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double in_f18;
  double in_f19;
  double in_f20;
  double in_f21;
  double in_f22;
  double in_f23;
  double dVar19;
  double in_f26;
  double in_f27;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  int local_188;
  undefined1 local_184;
  undefined1 local_183;
  float local_17c;
  float local_168;
  float local_154;
  float local_150;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130 [8];
  
  uVar12 = *(uint *)(param_1 + 0xb4);
  fVar1 = FLOAT_805777bc;
  fVar4 = FLOAT_805777bc;
  fVar3 = FLOAT_805777bc;
  fVar5 = FLOAT_805777bc;
  fVar2 = FLOAT_805777bc;
  if ((uVar12 & 1) != 0) {
    fVar1 = *(float *)(param_1 + 0xb8);
    fVar2 = *(float *)(param_1 + 0xbc);
    fVar3 = *(float *)(param_1 + 0xc0) + *(float *)(param_1 + param_3 * 0x18 + 0x3c);
    fVar5 = FLOAT_805777b8;
    if (fVar3 <= FLOAT_805777b8) {
      fVar5 = FLOAT_805777bc;
      if (FLOAT_805777bc <= fVar3) {
        fVar5 = fVar3;
      }
    }
    fVar3 = *(float *)(param_1 + 0xc4);
    fVar4 = *(float *)(param_1 + 200);
  }
  dVar23 = (double)(fVar1 * fVar2);
  dVar22 = (double)(fVar1 * fVar5);
  dVar21 = (double)(fVar1 * fVar3);
  pfVar10 = local_130 + 4;
  dVar20 = (double)(fVar1 * fVar4);
  pfVar11 = local_130;
  iVar13 = 0;
  iVar14 = 2;
  iVar9 = param_1;
  do {
    fVar1 = FLOAT_805777bc;
    fVar3 = FLOAT_805777bc;
    fVar2 = FLOAT_805777bc;
    if ((uVar12 & 2 << iVar13) != 0) {
      fVar1 = *(float *)(iVar9 + 0xcc);
      fVar2 = *(float *)(iVar9 + 0xdc);
      fVar3 = *(float *)(iVar9 + 0xec);
    }
    *pfVar10 = fVar1 * fVar2;
    *pfVar11 = fVar1 * fVar3;
    fVar1 = FLOAT_805777bc;
    fVar3 = FLOAT_805777bc;
    fVar2 = FLOAT_805777bc;
    if ((uVar12 & 2 << iVar13 + 1) != 0) {
      fVar1 = *(float *)(iVar9 + 0xd0);
      fVar2 = *(float *)(iVar9 + 0xe0);
      fVar3 = *(float *)(iVar9 + 0xf0);
    }
    iVar9 = iVar9 + 8;
    iVar13 = iVar13 + 2;
    pfVar10[1] = fVar1 * fVar2;
    pfVar10 = pfVar10 + 2;
    pfVar11[1] = fVar1 * fVar3;
    pfVar11 = pfVar11 + 2;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  local_184 = 0;
  local_183 = 0;
  switch(*(undefined4 *)(param_1 + 0x110)) {
  case 0:
    local_188 = 0;
    break;
  case 1:
    local_188 = 0;
    local_184 = 1;
    break;
  case 2:
    local_188 = 0;
    local_184 = 1;
    local_183 = 1;
    break;
  case 3:
    local_188 = 1;
    break;
  case 4:
    local_188 = 1;
    local_184 = 1;
    break;
  case 5:
    local_188 = 1;
    local_184 = 1;
    local_183 = 1;
    break;
  case 6:
    local_188 = 2;
    break;
  case 7:
    local_188 = 2;
    local_184 = 1;
    break;
  case 8:
    local_188 = 2;
    local_184 = 1;
    local_183 = 1;
    break;
  default:
    local_188 = 0;
  }
  if ((*(int *)(param_1 + 0x8c) < 2) || (*(int *)(param_1 + 0x10c) != 1)) {
    dVar15 = (double)FLOAT_805777bc;
    if (*(int *)(param_1 + 0x8c) == 2) {
      if (param_2 == 0) {
        dVar15 = (double)FLOAT_805777e0;
      }
      if (param_2 == 1) {
        dVar15 = (double)FLOAT_805777b8;
      }
    }
    puVar7 = FUN_802f08cc();
    iVar9 = FUN_802f1090(puVar7);
    if (iVar9 == 2) {
      iVar9 = param_1 + param_3 * 0x18;
      FUN_8030cff8((double)((float)((double)*(float *)(param_1 + 0xa8) + dVar15) +
                           *(float *)(iVar9 + 0x34)),
                   (double)(*(float *)(param_1 + 0xac) + *(float *)(iVar9 + 0x38)),param_1,
                   &local_18c,&local_190);
    }
    else {
      iVar9 = param_1 + param_3 * 0x18;
      local_18c = (float)((double)*(float *)(param_1 + 0xa8) + dVar15) + *(float *)(iVar9 + 0x34);
      local_190 = *(float *)(param_1 + 0xac) + *(float *)(iVar9 + 0x38);
    }
    in_f27 = FUN_8030e6e4((double)local_18c,&local_188);
    in_f26 = FUN_8030e6e4(-(double)local_18c,&local_188);
    dVar15 = FUN_8030e7c4((double)local_190,&local_188);
    dVar18 = FUN_8030e7c4((double)(FLOAT_805777d8 - local_190),&local_188);
  }
  else {
    iVar9 = param_1 + param_3 * 0x18;
    dVar15 = (double)(*(float *)(param_1 + 0xa8) + *(float *)(iVar9 + 0x34));
    dVar18 = (double)(*(float *)(param_1 + 0xac) + *(float *)(iVar9 + 0x38));
    if (param_2 == 0) {
      in_f27 = FUN_8030e6e4(dVar15,&local_188);
      in_f26 = (double)FLOAT_805777bc;
    }
    else if (param_2 == 1) {
      in_f27 = (double)FLOAT_805777bc;
      in_f26 = FUN_8030e6e4(-dVar15,&local_188);
    }
    dVar15 = FUN_8030e7c4(dVar18,&local_188);
    dVar18 = FUN_8030e7c4((double)(float)((double)FLOAT_805777d8 - dVar18),&local_188);
  }
  dVar16 = FUN_8030e68c((double)FLOAT_805777e4);
  dVar19 = (double)(FLOAT_805777c8 * (float)(in_f27 + in_f26));
  puVar7 = FUN_802f08cc();
  iVar9 = FUN_802f1090(puVar7);
  if (iVar9 == 2) {
    dVar20 = (double)(float)(in_f27 * dVar18);
    dVar16 = (double)(float)(in_f27 * dVar15);
    dVar15 = (double)(float)(in_f26 * dVar15);
    dVar18 = (double)(float)(in_f26 * dVar18);
    local_194 = (float)(dVar23 * dVar20);
    local_198 = (float)(dVar22 * dVar20);
    local_1a0 = (float)(dVar23 * dVar18);
    local_1a4 = (float)(dVar22 * dVar18);
    local_19c = (float)(dVar21 * dVar20);
    local_1a8 = (float)(dVar21 * dVar18);
    in_f23 = (double)(float)(dVar23 * dVar16);
    in_f22 = (double)(float)(dVar23 * dVar15);
    in_f21 = (double)(float)(dVar22 * dVar16);
    in_f20 = (double)(float)(dVar22 * dVar15);
    in_f19 = (double)(float)(dVar21 * dVar16);
    in_f18 = (double)(float)(dVar21 * dVar15);
  }
  else if (iVar9 < 2) {
    if (iVar9 == 0) {
      local_1a0 = (float)(dVar20 * in_f27);
      local_1a4 = (float)(dVar20 * in_f26);
      local_194 = FLOAT_805777bc;
      in_f22 = (double)(float)(dVar23 * in_f26);
      local_198 = FLOAT_805777bc;
      in_f20 = (double)(float)(dVar22 * in_f26);
      local_19c = FLOAT_805777bc;
      in_f18 = (double)(float)(dVar21 * in_f26);
      local_1a8 = FLOAT_805777bc;
      in_f19 = (double)(float)(dVar21 * in_f27);
      in_f21 = (double)(float)(dVar22 * in_f27);
      in_f23 = (double)(float)(dVar23 * in_f27);
    }
    else if (-1 < iVar9) {
      dVar17 = (double)(float)(in_f27 * dVar15);
      dVar15 = (double)(float)(in_f26 * dVar15);
      dVar18 = (double)(float)(dVar16 * dVar18);
      local_1a0 = (float)(dVar20 * dVar17);
      local_1a4 = (float)(dVar20 * dVar15);
      local_194 = (float)(dVar23 * dVar18);
      local_198 = (float)(dVar22 * dVar18);
      local_19c = (float)(dVar21 * dVar18);
      local_1a8 = (float)(dVar20 * dVar18);
      in_f22 = (double)(float)(dVar23 * dVar15);
      in_f20 = (double)(float)(dVar22 * dVar15);
      in_f18 = (double)(float)(dVar21 * dVar15);
      in_f19 = (double)(float)(dVar21 * dVar17);
      in_f21 = (double)(float)(dVar22 * dVar17);
      in_f23 = (double)(float)(dVar23 * dVar17);
    }
  }
  else if (iVar9 < 4) {
    in_f22 = (double)(float)(dVar23 * dVar19);
    local_1a4 = (float)(dVar20 * dVar19);
    in_f20 = (double)(float)(dVar22 * dVar19);
    local_194 = FLOAT_805777bc;
    in_f18 = (double)(float)(dVar21 * dVar19);
    local_198 = FLOAT_805777bc;
    local_19c = FLOAT_805777bc;
    local_1a8 = FLOAT_805777bc;
    in_f19 = in_f18;
    in_f21 = in_f20;
    in_f23 = in_f22;
    local_1a0 = local_1a4;
  }
  local_140 = (float)(dVar19 * (double)local_130[4]);
  local_150 = (float)(dVar19 * (double)local_130[0]);
  local_13c = (float)(dVar19 * (double)local_130[5]);
  local_17c = (float)(dVar19 * (double)local_130[1]);
  local_138 = (float)(dVar19 * (double)local_130[6]);
  local_168 = (float)(dVar19 * (double)local_130[2]);
  local_134 = (float)(dVar19 * (double)local_130[7]);
  local_154 = (float)(dVar19 * (double)local_130[3]);
  if ((double)FLOAT_805777bc < in_f23) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f23));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f23));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar20 = (double)FLOAT_805777bc;
  *param_4 = uVar6;
  if (dVar20 < in_f22) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f22));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f22));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_194;
  dVar20 = (double)FLOAT_805777bc;
  param_4[1] = uVar6;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar20 = (double)FLOAT_805777bc;
  param_4[2] = uVar6;
  if (dVar20 < in_f21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar20 = (double)FLOAT_805777bc;
  param_4[3] = uVar6;
  if (dVar20 < in_f20) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f20));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f20));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_198;
  dVar20 = (double)FLOAT_805777bc;
  param_4[4] = uVar6;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar20 = (double)FLOAT_805777bc;
  param_4[5] = uVar6;
  if (dVar20 < in_f19) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f19));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f19));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar20 = (double)FLOAT_805777bc;
  param_4[6] = uVar6;
  if (dVar20 < in_f18) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f18));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * in_f18));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_19c;
  dVar20 = (double)FLOAT_805777bc;
  param_4[7] = uVar6;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_1a0;
  dVar20 = (double)FLOAT_805777bc;
  param_4[8] = uVar6;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_1a4;
  dVar20 = (double)FLOAT_805777bc;
  param_4[9] = uVar6;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_1a8;
  dVar20 = (double)FLOAT_805777bc;
  param_4[10] = uVar6;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  fVar1 = FLOAT_805777bc;
  param_4[0xb] = uVar6;
  if (fVar1 < local_140) {
    uVar12 = FUN_802558e4((double)(FLOAT_805777e8 * local_140));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(FLOAT_805777e8 * local_140));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  else {
    uVar6 = 0;
  }
  dVar21 = (double)local_13c;
  uVar8 = 0;
  dVar20 = (double)FLOAT_805777bc;
  *param_5 = uVar6;
  param_5[1] = 0;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar8 = (undefined2)iVar9;
    }
    else {
      uVar8 = 0xffff;
    }
  }
  dVar21 = (double)local_138;
  uVar6 = 0;
  dVar20 = (double)FLOAT_805777bc;
  param_5[2] = uVar8;
  param_5[3] = 0;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar6 = (undefined2)iVar9;
    }
    else {
      uVar6 = 0xffff;
    }
  }
  dVar21 = (double)local_134;
  uVar8 = 0;
  dVar20 = (double)FLOAT_805777bc;
  param_5[4] = uVar6;
  param_5[5] = 0;
  if (dVar20 < dVar21) {
    uVar12 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
    if (uVar12 < 0xffff) {
      iVar9 = FUN_802558e4((double)(float)((double)FLOAT_805777e8 * dVar21));
      uVar8 = (undefined2)iVar9;
    }
    else {
      uVar8 = 0xffff;
    }
  }
  param_5[6] = uVar8;
  param_5[7] = 0;
  return;
}



// ===== 8030dd20 FUN_8030dd20 =====

void FUN_8030dd20(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  bVar1 = false;
  iVar6 = 0;
  iVar5 = iVar2;
  do {
    if (*(int *)(iVar2 + 0x8c) <= iVar6) {
LAB_8030dd8c:
      if (bVar1) {
        if (*(char *)(iVar2 + 0x9e) != '\0') {
          iVar5 = iVar2;
          for (iVar6 = 0; iVar6 < *(int *)(iVar2 + 0x8c); iVar6 = iVar6 + 1) {
            iVar4 = iVar5;
            for (iVar7 = 0; iVar7 < *(int *)(iVar2 + 0x90); iVar7 = iVar7 + 1) {
              if (*(int **)(iVar4 + 0xc) != (int *)0x0) {
                iVar3 = **(int **)(iVar4 + 0xc);
                bVar1 = false;
                if ((iVar3 != 0) && (*(short *)(iVar3 + 0x38) == 1)) {
                  bVar1 = true;
                }
                if (bVar1) {
                  FUN_802462c8(iVar3,0);
                }
              }
              iVar4 = iVar4 + 4;
            }
            iVar5 = iVar5 + 0x10;
          }
          *(undefined1 *)(iVar2 + 0x9e) = 0;
        }
        *(undefined1 *)(iVar2 + 0xa0) = 0;
        *(undefined1 *)(iVar2 + 0x9f) = 0;
        *(undefined1 *)(iVar2 + 0x9d) = 0;
        if (*(code **)(iVar2 + 0x94) != (code *)0x0) {
          (**(code **)(iVar2 + 0x94))(iVar2,1,*(undefined4 *)(iVar2 + 0x98));
        }
      }
      FUN_80255a54();
      return;
    }
    if ((*(int **)(iVar5 + 0xc) != (int *)0x0) &&
       (iVar4 = FUN_802f2348(*(int **)(iVar5 + 0xc),(uint)uVar8,param_3), iVar4 != 0)) {
      bVar1 = true;
      goto LAB_8030dd8c;
    }
    iVar5 = iVar5 + 0x10;
    iVar6 = iVar6 + 1;
  } while( true );
}



// ===== 8030de70 FUN_8030de70 =====

undefined1 * FUN_8030de70(void)

{
  if (DAT_80571de8 == '\0') {
    DAT_80563e0c = 0;
    DAT_80563e10 = 0;
    DAT_80563e14 = &DAT_80563e14;
    DAT_80563e18 = &DAT_80563e14;
    DAT_80563e1c = 0;
    DAT_80563e20 = &DAT_80563e20;
    DAT_80563e24 = &DAT_80563e20;
    FUN_802551b8(&DAT_80563e0c,FUN_8030defc,(undefined4 *)&DAT_80563e00);
    DAT_80571de8 = '\x01';
  }
  return &DAT_80563e0c;
}



// ===== 8030defc FUN_8030defc =====

int FUN_8030defc(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x10) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 0x10),0);
    }
    if ((int *)(param_1 + 4) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 4),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8030df6c FUN_8030df6c =====

int FUN_8030df6c(undefined4 param_1,int param_2)

{
  return param_2 * 0x11c;
}



// ===== 8030df74 FUN_8030df74 =====

void FUN_8030df74(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  char *local_28 [10];
  
  uVar5 = FUN_80255a0c();
  pcVar1 = (char *)((ulonglong)uVar5 >> 0x20);
  puVar4 = (undefined4 *)uVar5;
  if (*pcVar1 == '\0') {
    uVar3 = 0;
    if (param_3 / 0x11c != 0) {
      for (; uVar3 < param_3 / 0x11c; uVar3 = uVar3 + 1) {
        iVar2 = 0;
        if (puVar4 != (undefined4 *)0x0) {
          iVar2 = FUN_8030b420(puVar4);
        }
        local_28[0] = pcVar1 + 0x14;
        FUN_802deba4((int *)(pcVar1 + 0x10),(int *)local_28,(int *)(iVar2 + 0x114));
        puVar4 = puVar4 + 0x47;
      }
    }
    *pcVar1 = '\x01';
  }
  FUN_80255a58();
  return;
}



// ===== 8030e018 FUN_8030e018 =====

void FUN_8030e018(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  int local_38 [14];
  
  uVar6 = FUN_802559fc();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  FUN_8022c2b0();
  if (*(int *)(iVar1 + 0x10) == 0) {
    iVar2 = *(int *)(iVar1 + 8);
    if ((int)param_4 < *(int *)(iVar2 + -0x70)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar2 + -0x88) * *(int *)(iVar2 + -0x84);
      FUN_8030c2e4();
      FUN_8030bf80();
      if (*(code **)(iVar2 + -0x80) != (code *)0x0) {
        (**(code **)(iVar2 + -0x80))(iVar2 + -0x114,2,*(undefined4 *)(iVar2 + -0x7c));
      }
    }
    if (iVar5 == 0) {
      FUN_8022c2d8();
      goto LAB_8030e1bc;
    }
  }
  piVar3 = *(int **)(iVar1 + 0x14);
  piVar4 = piVar3 + -0x45;
  iVar2 = FUN_8030bd44(piVar4,(int)uVar6,param_3,param_4,param_5,param_6);
  if (iVar2 == 0) {
    FUN_8022c2d8();
  }
  else {
    piVar3[-0x1c] = param_4 & 0xff;
    FUN_8022c2b0();
    FUN_802debd0((int *)(iVar1 + 0x10),piVar3);
    local_38[0] = iVar1 + 8;
    while ((local_38[0] != *(int *)(iVar1 + 8) &&
           (piVar3[-0x1c] < *(int *)(*(int *)(local_38[0] + 4) + -0x70)))) {
      local_38[0] = *(int *)(local_38[0] + 4);
    }
    FUN_802deba4((int *)(iVar1 + 4),local_38,piVar3);
    FUN_8022c2d8();
    for (; (piVar3 != (int *)(iVar1 + 8) && (1 < piVar3[-0x1c])); piVar3 = (int *)*piVar3) {
      if (piVar3[-0x1c] != 0xff) {
        FUN_8030c8bc();
      }
    }
    piVar3 = FUN_802f85a0();
    FUN_802f8684(piVar3,piVar4);
    FUN_8022c2d8();
  }
LAB_8030e1bc:
  FUN_80255a48();
  return;
}



// ===== 8030e1d4 FUN_8030e1d4 =====

void FUN_8030e1d4(int param_1,int *param_2)

{
  int *piVar1;
  int local_18 [2];
  
  FUN_8022c2b0();
  piVar1 = FUN_802f85a0();
  thunk_FUN_802debd0(piVar1,param_2);
  FUN_8022c2b0();
  FUN_802debd0((int *)(param_1 + 4),param_2 + 0x45);
  local_18[0] = param_1 + 0x14;
  FUN_802deba4((int *)(param_1 + 0x10),local_18,param_2 + 0x45);
  FUN_8022c2d8();
  FUN_8022c2d8();
  return;
}



// ===== 8030e26c FUN_8030e26c =====

void FUN_8030e26c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_9 + 8);
  while (puVar1 != (undefined4 *)(param_9 + 8)) {
    puVar2 = (undefined4 *)*puVar1;
    param_1 = FUN_8030b7d0((int)(puVar1 + -0x45));
    puVar1 = puVar2;
  }
  puVar1 = *(undefined4 **)(param_9 + 8);
  while (puVar1 != (undefined4 *)(param_9 + 8)) {
    puVar1 = (undefined4 *)*puVar1;
    param_1 = FUN_8030b86c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_8022c2b0();
  puVar1 = *(undefined4 **)(param_9 + 8);
  while (puVar1 != (undefined4 *)(param_9 + 8)) {
    puVar1 = (undefined4 *)*puVar1;
    FUN_8030ba84();
  }
  FUN_8022c2d8();
  return;
}



// ===== 8030e31c FUN_8030e31c =====

void FUN_8030e31c(int param_1)

{
  undefined4 *puVar1;
  
  FUN_8022c2b0();
  puVar1 = *(undefined4 **)(param_1 + 8);
  while (puVar1 != (undefined4 *)(param_1 + 8)) {
    puVar1 = (undefined4 *)*puVar1;
    FUN_8030ce28();
  }
  FUN_8022c2d8();
  return;
}



// ===== 8030e384 FUN_8030e384 =====

void FUN_8030e384(void)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int local_28;
  int local_24 [9];
  
  uVar3 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  FUN_8022c2b0();
  FUN_8022c2b0();
  piVar2 = (int *)((int)uVar3 + 0x114);
  FUN_802debd0((int *)(iVar1 + 4),piVar2);
  local_24[0] = iVar1 + 0x14;
  FUN_802deba4((int *)(iVar1 + 0x10),local_24,piVar2);
  FUN_8022c2d8();
  FUN_8022c2b0();
  FUN_802debd0((int *)(iVar1 + 0x10),piVar2);
  local_28 = iVar1 + 8;
  while ((local_28 != *(int *)(iVar1 + 8) &&
         (*(int *)((int)uVar3 + 0xa4) < *(int *)(*(int *)(local_28 + 4) + -0x70)))) {
    local_28 = *(int *)(local_28 + 4);
  }
  FUN_802deba4((int *)(iVar1 + 4),&local_28,piVar2);
  FUN_8022c2d8();
  for (; (piVar2 != (int *)(iVar1 + 8) && (1 < piVar2[-0x1c])); piVar2 = (int *)*piVar2) {
    if (piVar2[-0x1c] != 0xff) {
      FUN_8030c8bc();
    }
  }
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}



// ===== 8030e48c FUN_8030e48c =====

void FUN_8030e48c(int param_1,byte param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_8022c2b0();
  puVar1 = *(undefined4 **)(param_1 + 8);
  while (puVar2 = puVar1, puVar2 != (undefined4 *)(param_1 + 8)) {
    puVar1 = (undefined4 *)*puVar2;
    if (*(char *)(puVar2 + -0x1e) != '\0') {
      *(byte *)((int)puVar2 + -0x72) = *(byte *)((int)puVar2 + -0x72) | param_2;
    }
  }
  FUN_8022c2d8();
  return;
}



// ===== 8030e4fc FUN_8030e4fc =====

double FUN_8030e4fc(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  
  uVar2 = (0xbff - param_1) / 0xc00;
  dVar7 = (double)FLOAT_805777f0;
  uVar4 = 0;
  if ((int)param_1 < 0) {
    uVar5 = uVar2 >> 3;
    iVar1 = uVar2 * 0xc00;
    if (uVar5 == 0) {
LAB_8030e53c:
      do {
        uVar4 = uVar4 - 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    else {
      do {
        uVar4 = uVar4 - 8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      uVar2 = uVar2 & 7;
      if (uVar2 != 0) goto LAB_8030e53c;
    }
    param_1 = param_1 + iVar1;
  }
  uVar2 = param_1 / 0xc00;
  if (0xbff < (int)param_1) {
    uVar5 = uVar2 >> 3;
    if (uVar5 == 0) {
LAB_8030e57c:
      do {
        uVar4 = uVar4 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    else {
      do {
        uVar4 = uVar4 + 8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      uVar2 = uVar2 & 7;
      if (uVar2 != 0) goto LAB_8030e57c;
    }
    param_1 = param_1 % 0xc00;
  }
  dVar6 = (double)FLOAT_805777f4;
  if (0 < (int)uVar4) {
    uVar2 = uVar4 >> 3;
    if (uVar2 == 0) {
LAB_8030e5d8:
      do {
        dVar7 = (double)(float)(dVar7 * dVar6);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else {
      do {
        dVar7 = (double)(float)((double)(float)((double)(float)((double)(float)((double)(float)((
                                                  double)(float)((double)(float)((double)(float)(
                                                  dVar7 * dVar6) * dVar6) * dVar6) * dVar6) * dVar6)
                                                  * dVar6) * dVar6) * dVar6);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      uVar4 = uVar4 & 7;
      if (uVar4 != 0) goto LAB_8030e5d8;
    }
    uVar4 = 0;
  }
  dVar6 = (double)FLOAT_805777f8;
  uVar2 = -uVar4;
  if ((int)uVar4 < 0) {
    uVar4 = uVar2 >> 3;
    if (uVar4 != 0) {
      do {
        dVar7 = (double)(float)((double)(float)((double)(float)((double)(float)((double)(float)((
                                                  double)(float)((double)(float)((double)(float)(
                                                  dVar7 * dVar6) * dVar6) * dVar6) * dVar6) * dVar6)
                                                  * dVar6) * dVar6) * dVar6);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      uVar2 = uVar2 & 7;
      if (uVar2 == 0) goto LAB_8030e638;
    }
    do {
      dVar7 = (double)(float)(dVar7 * dVar6);
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
LAB_8030e638:
  iVar1 = (int)param_1 >> 0x1f;
  iVar3 = ((int)param_1 >> 8) + (uint)((int)param_1 < 0 && (param_1 & 0xff) != 0);
  iVar1 = (iVar1 * 0x100 | param_1 * 0x1000000 + iVar1 >> 0x18) - iVar1;
  if (iVar3 != 0) {
    dVar7 = (double)(float)(dVar7 * (double)*(float *)(&DAT_80349ed8 + iVar3 * 4));
  }
  if (iVar1 == 0) {
    return dVar7;
  }
  return (double)(float)(dVar7 * (double)*(float *)(&DAT_80349f08 + iVar1 * 4));
}



// ===== 8030e68c FUN_8030e68c =====

double FUN_8030e68c(double param_1)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805777fc;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_80577800, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  return (double)*(float *)(&DAT_8034a308 + ((int)((double)FLOAT_80577804 * dVar1) + 0x388) * 4);
}



// ===== 8030e6e4 FUN_8030e6e4 =====

double FUN_8030e6e4(double param_1,int *param_2)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805777f0;
  if ((param_1 <= dVar2) && (dVar2 = (double)FLOAT_80577808, dVar2 <= param_1)) {
    dVar2 = param_1;
  }
  dVar2 = (double)*(float *)((&PTR_DAT_8039d700)[*param_2] +
                            (int)(FLOAT_805777f8 +
                                 FLOAT_8057780c *
                                 (float)((double)FLOAT_805777f0 + dVar2) * FLOAT_805777f8) * 4);
  if (*(char *)(param_2 + 1) != '\0') {
    dVar2 = (double)(float)(dVar2 / (double)*(float *)((&PTR_DAT_8039d700)[*param_2] + 0x200));
  }
  if (*(char *)((int)param_2 + 5) == '\0') {
    dVar1 = (double)FLOAT_805777f4;
    if ((dVar2 <= dVar1) && (dVar1 = (double)FLOAT_80577810, dVar1 <= dVar2)) {
      dVar1 = dVar2;
    }
  }
  else {
    dVar1 = (double)FLOAT_805777f0;
    if ((dVar2 <= dVar1) && (dVar1 = (double)FLOAT_80577810, dVar1 <= dVar2)) {
      dVar1 = dVar2;
    }
  }
  return dVar1;
}



// ===== 8030e7c4 FUN_8030e7c4 =====

double FUN_8030e7c4(double param_1,int *param_2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)FLOAT_805777f4;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_80577810, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  dVar2 = (double)FLOAT_805777f4;
  dVar1 = (double)*(float *)((&PTR_DAT_8039d700)[*param_2] +
                            (int)((double)FLOAT_805777f8 +
                                 (double)(FLOAT_8057780c * (float)(dVar1 * (double)FLOAT_805777f8)))
                            * 4);
  if ((dVar1 <= dVar2) && (dVar2 = (double)FLOAT_80577810, dVar2 <= dVar1)) {
    dVar2 = dVar1;
  }
  return dVar2;
}



// ===== 8030e858 FUN_8030e858 =====

int FUN_8030e858(double param_1)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805777f0;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_80577810, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  dVar1 = thunk_FUN_8025fc44(DOUBLE_80577820,DOUBLE_80577828 * (dVar1 - DOUBLE_80577830));
  return (int)(DOUBLE_80577818 * dVar1);
}



// ===== 8030e8c4 FUN_8030e8c4 =====

void FUN_8030e8c4(uint param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined2 *param_5,undefined2 *param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  
  if ((int)param_1 < 0x80) {
    uVar3 = param_1 & ~((int)param_1 >> 0x1f);
  }
  else {
    uVar3 = 0x7f;
  }
  iVar4 = uVar3 * 10;
  uVar1 = *(undefined2 *)(&DAT_8034be2a + iVar4);
  *param_2 = *(undefined2 *)(&DAT_8034be28 + iVar4);
  uVar2 = *(undefined2 *)(&DAT_8034be2c + iVar4);
  *param_3 = uVar1;
  uVar1 = *(undefined2 *)(&DAT_8034be2e + iVar4);
  *param_4 = uVar2;
  uVar2 = *(undefined2 *)(&DAT_8034be30 + iVar4);
  *param_5 = uVar1;
  *param_6 = uVar2;
  return;
}



// ===== 8030e918 FUN_8030e918 =====

uint FUN_8030e918(void)

{
  DAT_80570f48 = DAT_80570f48 * 0x19660d + 0x3c6ef35f;
  return DAT_80570f48 >> 0x10;
}



// ===== 8030e93c FUN_8030e93c =====

int FUN_8030e93c(int param_1,int param_2,int param_3)

{
  if (param_1 == 1) {
    return param_2 + param_3;
  }
  if (param_1 == 0) {
    return param_2;
  }
  return 0;
}



// ===== 8030e960 FUN_8030e960 =====

void FUN_8030e960(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar2 == 0x52574152) {
    uVar1 = (uint)*(ushort *)((int)param_2 + 6);
    if (uVar1 < 0x100) {
      uVar1 = 0;
    }
    else {
      uVar1 = (~uVar1 | 0x100) - (0x100 - uVar1 >> 1) >> 0x1f;
    }
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return;
  }
  iVar2 = param_2[4];
  param_1[1] = param_2[6] + (int)param_2;
  *param_1 = iVar2 + (int)param_2;
  return;
}



// ===== 8030e9d4 FUN_8030e9d4 =====

int FUN_8030e9d4(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (param_1[1] == 0) {
    iVar1 = 0;
  }
  else if ((int)param_2 < 0) {
    iVar1 = 0;
  }
  else if (param_2 < *(uint *)(iVar1 + 8)) {
    iVar1 = iVar1 + param_2 * 0xc;
    iVar1 = FUN_8030e93c(*(uint *)(iVar1 + 0xc) >> 0x18,*(int *)(iVar1 + 0x10),param_1[1]);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 8030ea5c FUN_8030ea5c =====

void FUN_8030ea5c(int *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = 0;
  iVar1 = *(int *)(param_2 + 0x10) + param_2;
  if (iVar1 == 0) {
    return;
  }
  *param_1 = iVar1 + 8;
  return;
}



// ===== 8030ea7c FUN_8030ea7c =====

void FUN_8030ea7c(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// ===== 8030ea84 FUN_8030ea84 =====

/* WARNING: Removing unreachable block (ram,0x8030eac0) */

void FUN_8030ea84(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a0c();
  piVar5 = (int *)((ulonglong)uVar11 >> 0x20);
  piVar10 = (int *)uVar11;
  bVar1 = *(byte *)*piVar5;
  if (bVar1 == 1) {
    iVar8 = 1;
  }
  else if (bVar1 == 0) {
    iVar8 = 2;
  }
  else if (bVar1 < 3) {
    iVar8 = 3;
  }
  else {
    iVar8 = 3;
  }
  iVar7 = *piVar5;
  *piVar10 = iVar8;
  piVar10[2] = (uint)*(byte *)(iVar7 + 2);
  piVar10[3] = (uint)*(uint3 *)(iVar7 + 3);
  *(byte *)(piVar10 + 1) = (byte)(-(uint)*(byte *)(iVar7 + 1) >> 0x1f);
  iVar7 = FUN_802f25e8(0,*(int *)(iVar7 + 8),iVar8);
  piVar10[4] = iVar7;
  iVar8 = FUN_802f25e8(0,*(int *)(*piVar5 + 0xc),iVar8);
  iVar7 = *piVar5;
  piVar10[5] = iVar8 + 1;
  piVar10 = piVar10 + 6;
  piVar9 = (int *)(*(int *)(iVar7 + 0x10) + iVar7);
  for (iVar8 = 0; iVar7 = *piVar5, iVar8 < (int)(uint)*(byte *)(iVar7 + 2); iVar8 = iVar8 + 1) {
    if (iVar8 < 2) {
      iVar3 = *piVar9;
      iVar4 = ((int *)(iVar3 + iVar7))[1];
      if (iVar4 != 0) {
        puVar6 = (undefined2 *)(iVar7 + iVar4);
        uVar2 = puVar6[1];
        *(undefined2 *)(piVar10 + 1) = *puVar6;
        *(undefined2 *)((int)piVar10 + 6) = uVar2;
        uVar2 = puVar6[3];
        *(undefined2 *)(piVar10 + 2) = puVar6[2];
        *(undefined2 *)((int)piVar10 + 10) = uVar2;
        uVar2 = puVar6[5];
        *(undefined2 *)(piVar10 + 3) = puVar6[4];
        *(undefined2 *)((int)piVar10 + 0xe) = uVar2;
        uVar2 = puVar6[7];
        *(undefined2 *)(piVar10 + 4) = puVar6[6];
        *(undefined2 *)((int)piVar10 + 0x12) = uVar2;
        uVar2 = puVar6[9];
        *(undefined2 *)(piVar10 + 5) = puVar6[8];
        *(undefined2 *)((int)piVar10 + 0x16) = uVar2;
        uVar2 = puVar6[0xb];
        *(undefined2 *)(piVar10 + 6) = puVar6[10];
        *(undefined2 *)((int)piVar10 + 0x1a) = uVar2;
        uVar2 = puVar6[0xd];
        *(undefined2 *)(piVar10 + 7) = puVar6[0xc];
        *(undefined2 *)((int)piVar10 + 0x1e) = uVar2;
        uVar2 = puVar6[0xf];
        *(undefined2 *)(piVar10 + 8) = puVar6[0xe];
        *(undefined2 *)((int)piVar10 + 0x22) = uVar2;
        *(undefined2 *)(piVar10 + 9) = puVar6[0x10];
        *(undefined2 *)((int)piVar10 + 0x26) = puVar6[0x11];
        *(undefined2 *)(piVar10 + 10) = puVar6[0x12];
        *(undefined2 *)((int)piVar10 + 0x2a) = puVar6[0x13];
        *(undefined2 *)(piVar10 + 0xb) = puVar6[0x14];
        *(undefined2 *)((int)piVar10 + 0x2e) = puVar6[0x15];
        *(undefined2 *)(piVar10 + 0xc) = puVar6[0x16];
      }
      iVar7 = FUN_8030ec84(piVar5,(int *)(iVar3 + iVar7),param_3);
      *piVar10 = iVar7;
    }
    piVar10 = piVar10 + 0xd;
    piVar9 = piVar9 + 1;
  }
  FUN_80255a58();
  return;
}



// ===== 8030ec84 FUN_8030ec84 =====

/* WARNING: Removing unreachable block (ram,0x8030ecb4) */

int FUN_8030ec84(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = countLeadingZeros(param_3);
  if (param_3 == 0) {
    param_3 = *param_1;
  }
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 6) == '\x01') {
    iVar2 = *(int *)(iVar2 + 0x14);
  }
  else {
    if (*(char *)(iVar2 + 6) != '\0') {
      return 0;
    }
    iVar2 = *(int *)(iVar2 + 0x14) + param_3;
    if (uVar1 >> 5 != 0) {
      iVar2 = iVar2 + 8;
    }
  }
  return *param_2 + iVar2;
}



// ===== 8030ecec FUN_8030ecec =====

undefined4 *
FUN_8030ecec(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  FUN_802f5da8(param_1,param_3,param_4);
  *param_1 = &DAT_8039d710;
  FUN_8030f534(param_1 + 0x40);
  param_1[0x8e] = param_2;
  param_1[0x8d] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  return param_1;
}



// ===== 8030ed54 FUN_8030ed54 =====

int FUN_8030ed54(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8030ed94 FUN_8030ed94 =====

void FUN_8030ed94(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  byte bVar3;
  int iVar2;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a04();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  (**(code **)(*piVar1 + 0x20))();
  bVar3 = FUN_802f7104((int)piVar1);
  iVar2 = FUN_8030f648(piVar1 + 0x40,(int)uVar4,param_3,param_4,param_5,(uint)bVar3,param_6,param_7)
  ;
  if (iVar2 != 0) {
    *(undefined1 *)(piVar1 + 0x8f) = 1;
  }
  FUN_80255a50();
  return;
}



// ===== 8030ee34 FUN_8030ee34 =====

void FUN_8030ee34(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_802f6f30(param_1);
  puVar1 = (undefined4 *)param_1[0x8e];
  piVar2 = puVar1 + 4;
  FUN_8022d56c(piVar2);
  if (puVar1[1] == 0) {
    FUN_8022d648(piVar2);
  }
  else {
    FUN_802debd0(puVar1 + 1,param_1 + 0x38);
    (**(code **)(*param_1 + 0xc))(param_1,0xffffffff);
    FUN_802fad08(puVar1,param_1);
    FUN_8022d648(piVar2);
  }
  return;
}



// ===== 8030eed0 FUN_8030eed0 =====

int FUN_8030eed0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8030ef10 FUN_8030ef10 =====

void FUN_8030ef10(int param_1,undefined1 param_2)

{
  FUN_8030fa30(param_1 + 0x100,param_2);
  return;
}



// ===== 8030ef18 FUN_8030ef18 =====

void FUN_8030ef18(int param_1,undefined1 param_2)

{
  FUN_8030fa38(param_1 + 0x100,param_2);
  return;
}



// ===== 8030ef20 FUN_8030ef20 =====

void FUN_8030ef20(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_18 [2];
  
  uVar1 = (uint)*(byte *)(param_1 + 0x8c) + *(int *)(param_1 + 0x48);
  if ((int)uVar1 < 0x80) {
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  }
  else {
    uVar1 = 0x7f;
  }
  iVar3 = *(int *)(param_1 + 0x238);
  FUN_8022d56c((int *)(iVar3 + 0x10));
  FUN_802debd0((int *)(iVar3 + 4),(int *)(param_1 + 0xe0));
  for (local_18[0] = *(undefined4 **)(iVar3 + 8); local_18[0] != (undefined4 *)(iVar3 + 8);
      local_18[0] = (undefined4 *)*local_18[0]) {
    uVar2 = (uint)*(byte *)(local_18[0] + -0x15) + local_18[0][-0x26];
    if ((int)uVar2 < 0x80) {
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    }
    else {
      uVar2 = 0x7f;
    }
    if ((int)uVar1 < (int)uVar2) break;
  }
  FUN_802deba4((int *)(iVar3 + 4),(int *)local_18,(int *)(param_1 + 0xe0));
  FUN_8022d648((int *)(iVar3 + 0x10));
  return;
}



// ===== 8030f04c FUN_8030f04c =====

int * FUN_8030f04c(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  *param_1 = 0;
  if ((param_2 != (undefined4 *)0x0) && (piVar4 = (int *)*param_2, piVar4 != (int *)0x0)) {
    for (puVar2 = (undefined4 *)(**(code **)(*piVar4 + 8))(piVar4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      if (puVar2 == &DAT_80571df0) {
        bVar1 = true;
        goto LAB_8030f0cc;
      }
    }
    bVar1 = false;
LAB_8030f0cc:
    if (!bVar1) {
      piVar4 = (int *)0x0;
    }
    if (piVar4 != (int *)0x0) {
      *param_1 = (int)piVar4;
      iVar3 = (**(code **)(*piVar4 + 0x18))(piVar4);
      if (iVar3 != 0) {
        (**(code **)(*(int *)*param_1 + 0x1c))();
      }
      *(int **)(*param_1 + 0x234) = param_1;
    }
  }
  return param_1;
}



// ===== 8030f140 FUN_8030f140 =====

void FUN_8030f140(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x234) == param_1)) {
    *(undefined4 *)(iVar1 + 0x234) = 0;
  }
  if (*param_1 == 0) {
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 8030f178 FUN_8030f178 =====

void FUN_8030f178(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar2 == 0x52575344) {
    uVar1 = (uint)*(ushort *)((int)param_2 + 6);
    if (uVar1 < 0x100) {
      uVar1 = 0;
    }
    else {
      uVar1 = (~uVar1 | 0x103) - (0x103 - uVar1 >> 1) >> 0x1f;
    }
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    return;
  }
  iVar2 = param_2[4];
  *param_1 = (int)param_2;
  if (iVar2 != 0) {
    param_1[1] = iVar2 + (int)param_2;
  }
  iVar2 = *(int *)(*param_1 + 0x18);
  if (iVar2 == 0) {
    return;
  }
  param_1[2] = iVar2 + *param_1;
  return;
}



// ===== 8030f208 FUN_8030f208 =====

undefined4 FUN_8030f208(int *param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1[1] + param_3 * 8;
  pbVar1 = (byte *)FUN_8030e93c((uint)*(byte *)(iVar3 + 0xc),*(int *)(iVar3 + 0x10),param_1[1] + 8);
  puVar2 = (undefined4 *)FUN_8030e93c((uint)*pbVar1,*(int *)(pbVar1 + 4),param_1[1] + 8);
  if (*(ushort *)(*param_1 + 6) < 0x102) {
    if (*(ushort *)(*param_1 + 6) < 0x101) {
      *param_2 = FLOAT_80577838;
      *(undefined1 *)(param_2 + 1) = 0x40;
      *(undefined1 *)((int)param_2 + 5) = 0;
      *(undefined1 *)((int)param_2 + 6) = 0;
      *(undefined1 *)((int)param_2 + 7) = 0;
      *(undefined1 *)(param_2 + 2) = 0;
      *(undefined1 *)((int)param_2 + 9) = 0x7f;
    }
    else {
      *param_2 = *puVar2;
      *(undefined1 *)(param_2 + 1) = *(undefined1 *)(puVar2 + 1);
      *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)((int)puVar2 + 5);
      *(undefined1 *)((int)param_2 + 6) = 0;
      *(undefined1 *)((int)param_2 + 7) = 0;
      *(undefined1 *)(param_2 + 2) = 0;
      *(undefined1 *)((int)param_2 + 9) = 0x7f;
    }
  }
  else {
    *param_2 = *puVar2;
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(puVar2 + 1);
    *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)((int)puVar2 + 5);
    *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)((int)puVar2 + 6);
    *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)((int)puVar2 + 7);
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(puVar2 + 2);
    *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)((int)puVar2 + 9);
  }
  return 1;
}



// ===== 8030f328 FUN_8030f328 =====

undefined4 FUN_8030f328(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1[1] + param_3 * 8;
  iVar3 = FUN_8030e93c((uint)*(byte *)(iVar3 + 0xc),*(int *)(iVar3 + 0x10),param_1[1] + 8);
  iVar3 = FUN_8030e93c((uint)*(byte *)(iVar3 + 0x10),*(int *)(iVar3 + 0x14),param_1[1] + 8);
  iVar3 = iVar3 + param_4 * 8;
  puVar2 = (undefined4 *)FUN_8030e93c((uint)*(byte *)(iVar3 + 4),*(int *)(iVar3 + 8),param_1[1] + 8)
  ;
  iVar3 = *param_1;
  *param_2 = *puVar2;
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(puVar2 + 1);
  *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)(puVar2 + 2);
  *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)((int)puVar2 + 5);
  *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)((int)puVar2 + 6);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)((int)puVar2 + 7);
  *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(puVar2 + 3);
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)((int)puVar2 + 0xd);
  fVar1 = FLOAT_80577838;
  if (*(ushort *)(iVar3 + 6) < 0x101) {
    *(undefined1 *)((int)param_2 + 10) = 0x40;
    *(undefined1 *)((int)param_2 + 0xb) = 0;
    param_2[4] = fVar1;
  }
  else {
    *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)((int)puVar2 + 0xe);
    *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)((int)puVar2 + 0xf);
    param_2[4] = puVar2[4];
  }
  return 1;
}



// ===== 8030f440 FUN_8030f440 =====

undefined4 FUN_8030f440(int *param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_28;
  int iStack_24;
  int aiStack_20 [5];
  
  iVar3 = param_1[2];
  if (iVar3 == 0) {
    FUN_8030e960(aiStack_20,param_4);
    iVar3 = FUN_8030e9d4(aiStack_20,param_2);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_8030ea5c(&iStack_24,iVar3);
      uVar2 = FUN_8030ea84(&iStack_24,param_3,0);
    }
  }
  else {
    if (*(ushort *)(*param_1 + 6) < 0x101) {
      iVar1 = *(int *)(iVar3 + param_2 * 4 + 8);
    }
    else {
      if (*(uint *)(iVar3 + 8) <= param_2) {
        return 0;
      }
      iVar1 = *(int *)(iVar3 + param_2 * 4 + 0xc);
    }
    FUN_8030ea7c(&uStack_28,iVar1 + iVar3);
    uVar2 = FUN_8030ea84(&uStack_28,param_3,(int)param_4);
  }
  return uVar2;
}



// ===== 8030f534 FUN_8030f534 =====

undefined4 * FUN_8030f534(undefined4 *param_1)

{
  FUN_802f5938(param_1);
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *param_1 = &DAT_8039d748;
  param_1[0x36] = &DAT_8039d76c;
  param_1[0x39] = &DAT_8039d780;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  FUN_802fad50(param_1 + 0x45);
  return param_1;
}



// ===== 8030f5a0 FUN_8030f5a0 =====

void FUN_8030f5a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  FUN_802f5c2c(iVar2);
  fVar1 = FLOAT_80577840;
  *(undefined1 *)(iVar2 + 0xe9) = 0;
  *(undefined1 *)(iVar2 + 0xea) = 0;
  *(undefined1 *)(iVar2 + 0xec) = 0;
  *(float *)(iVar2 + 0xf0) = fVar1;
  *(int *)(iVar2 + 0xf4) = (int)uVar3;
  *(undefined1 *)(iVar2 + 0xf8) = 0x40;
  *(undefined4 *)(iVar2 + 0xfc) = param_3;
  *(undefined4 *)(iVar2 + 0x100) = param_4;
  *(undefined4 *)(iVar2 + 0x104) = 0;
  *(undefined4 *)(iVar2 + 0x108) = 0xffffffff;
  *(float *)(iVar2 + 0x124) = fVar1;
  *(undefined1 *)(iVar2 + 0x128) = 0x40;
  *(undefined1 *)(iVar2 + 0x129) = 0;
  *(undefined1 *)(iVar2 + 0x12a) = 0;
  *(undefined1 *)(iVar2 + 299) = 0;
  *(undefined1 *)(iVar2 + 300) = 0;
  *(undefined1 *)(iVar2 + 0x12d) = 0x7f;
  FUN_802fad50((undefined4 *)(iVar2 + 0x114));
  *(undefined1 *)(iVar2 + 0xeb) = 0;
  *(undefined4 *)(iVar2 + 0x130) = 0;
  FUN_80255a58();
  return;
}



// ===== 8030f648 FUN_8030f648 =====

void FUN_8030f648(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  bool bVar1;
  int *piVar2;
  undefined *puVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_802559fc();
  piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
  puVar3 = FUN_80306860();
  FUN_8022d56c((int *)(puVar3 + 0x354));
  if (*(char *)(piVar2 + 0x3a) != '\0') {
    puVar3 = FUN_80306860();
    FUN_8022d56c((int *)(puVar3 + 0x354));
    if (*(char *)((int)piVar2 + 0xe9) != '\0') {
      piVar5 = piVar2;
      if (piVar2 != (int *)0x0) {
        piVar5 = piVar2 + 0x37;
      }
      puVar3 = FUN_80306860();
      FUN_80306c94((int)puVar3,piVar5);
      *(undefined1 *)((int)piVar2 + 0xe9) = 0;
    }
    if (*(char *)(piVar2 + 0x3a) != '\0') {
      piVar5 = piVar2;
      if (piVar2 != (int *)0x0) {
        piVar5 = piVar2 + 0x34;
      }
      piVar4 = FUN_802f85a0();
      thunk_FUN_802debd0(piVar4,piVar5);
      *(undefined1 *)(piVar2 + 0x3a) = 0;
    }
    puVar3 = FUN_80306860();
    FUN_8022d56c((int *)(puVar3 + 0x354));
    bVar1 = false;
    if ((piVar2[0x4c] != 0) && (*(char *)(piVar2[0x4c] + 0x36) != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_803100b4();
      FUN_802f8000((int *)piVar2[0x4c]);
    }
    if (piVar2[0x4c] != 0) {
      FUN_802f8588(piVar2[0x4c]);
    }
    piVar2[0x4c] = 0;
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
  }
  FUN_8030f5a0(piVar2,param_6,param_7,param_8);
  piVar2[0x41] = (int)uVar6;
  piVar2[0x42] = param_3;
  piVar2[0x43] = param_4;
  piVar2[0x44] = param_5;
  piVar5 = piVar2;
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2 + 0x34;
  }
  piVar4 = FUN_802f85a0();
  FUN_802f8684(piVar4,piVar5);
  *(undefined1 *)(piVar2 + 0x3a) = 1;
  puVar3 = FUN_80306860();
  FUN_8022d648((int *)(puVar3 + 0x354));
  FUN_80255a48();
  return;
}



// ===== 8030f7e4 FUN_8030f7e4 =====

undefined4 FUN_8030f7e4(int *param_1)

{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    piVar2 = param_1 + 0x37;
  }
  puVar1 = FUN_80306860();
  FUN_80306c2c((int)puVar1,piVar2);
  *(undefined1 *)((int)param_1 + 0xe9) = 1;
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return 1;
}



// ===== 8030f854 FUN_8030f854 =====

void FUN_8030f854(int *param_1)

{
  bool bVar1;
  undefined *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (*(char *)((int)param_1 + 0xe9) != '\0') {
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      piVar4 = param_1 + 0x37;
    }
    puVar2 = FUN_80306860();
    FUN_80306c94((int)puVar2,piVar4);
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
  }
  if (*(char *)(param_1 + 0x3a) != '\0') {
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      piVar4 = param_1 + 0x34;
    }
    piVar3 = FUN_802f85a0();
    thunk_FUN_802debd0(piVar3,piVar4);
    *(undefined1 *)(param_1 + 0x3a) = 0;
  }
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  bVar1 = false;
  if ((param_1[0x4c] != 0) && (*(char *)(param_1[0x4c] + 0x36) != '\0')) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_803100b4();
    FUN_802f8000((int *)param_1[0x4c]);
  }
  if (param_1[0x4c] != 0) {
    FUN_802f8588(param_1[0x4c]);
  }
  param_1[0x4c] = 0;
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  return;
}



// ===== 8030f97c FUN_8030f97c =====

void FUN_8030f97c(int param_1,uint param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  bVar1 = false;
  *(byte *)(param_1 + 0xea) = (byte)(-(param_2 & 0xff) >> 0x1f);
  if ((*(int *)(param_1 + 0x130) != 0) && (*(char *)(*(int *)(param_1 + 0x130) + 0x36) != '\0')) {
    bVar1 = true;
  }
  if ((bVar1) &&
     (iVar3 = *(int *)(param_1 + 0x130), param_2 != -(uint)*(byte *)(iVar3 + 0x35) >> 0x1f)) {
    *(char *)(iVar3 + 0x35) = (char)param_2;
    FUN_8030c3b4(*(int *)(iVar3 + 0xec),param_2);
  }
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  return;
}



// ===== 8030fa30 FUN_8030fa30 =====

void FUN_8030fa30(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xf8) = param_2;
  return;
}



// ===== 8030fa38 FUN_8030fa38 =====

void FUN_8030fa38(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xec) = param_2;
  return;
}



// ===== 8030fa40 FUN_8030fa40 =====

void FUN_8030fa40(int *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (((*(char *)(param_1 + 0x3a) != '\0') && (param_2 <= (uint)param_1[0x41])) &&
     ((uint)param_1[0x41] <= param_3)) {
    puVar2 = FUN_80306860();
    FUN_8022d56c((int *)(puVar2 + 0x354));
    if (*(char *)((int)param_1 + 0xe9) != '\0') {
      piVar4 = param_1;
      if (param_1 != (int *)0x0) {
        piVar4 = param_1 + 0x37;
      }
      puVar2 = FUN_80306860();
      FUN_80306c94((int)puVar2,piVar4);
      *(undefined1 *)((int)param_1 + 0xe9) = 0;
    }
    if (*(char *)(param_1 + 0x3a) != '\0') {
      piVar4 = param_1;
      if (param_1 != (int *)0x0) {
        piVar4 = param_1 + 0x34;
      }
      piVar3 = FUN_802f85a0();
      thunk_FUN_802debd0(piVar3,piVar4);
      *(undefined1 *)(param_1 + 0x3a) = 0;
    }
    puVar2 = FUN_80306860();
    FUN_8022d56c((int *)(puVar2 + 0x354));
    bVar1 = false;
    if ((param_1[0x4c] != 0) && (*(char *)(param_1[0x4c] + 0x36) != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_803100b4();
      FUN_802f8000((int *)param_1[0x4c]);
    }
    if (param_1[0x4c] != 0) {
      FUN_802f8588(param_1[0x4c]);
    }
    param_1[0x4c] = 0;
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  return;
}



// ===== 8030fb98 FUN_8030fb98 =====

int FUN_8030fb98(int param_1,byte *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [20];
  undefined1 auStack_88 [4];
  byte local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  iVar2 = (**(code **)(**(int **)(param_1 + 0xfc) + 0xc))
                    (*(int **)(param_1 + 0xfc),auStack_a8,auStack_9c,auStack_88,
                     *(undefined4 *)(param_1 + 0x104),*(undefined4 *)(param_1 + 0x108),0,
                     *(undefined4 *)(param_1 + 0x100));
  if (iVar2 != 0) {
    *param_2 = (byte)(-(uint)local_84 >> 0x1f);
    *(undefined4 *)(param_2 + 4) = local_7c;
    *(undefined4 *)(param_2 + 8) = local_78;
    *(undefined4 *)(param_2 + 0xc) = local_74;
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return iVar2;
}



// ===== 8030fc50 FUN_8030fc50 =====

void FUN_8030fc50(int *param_1)

{
  bool bVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (*(char *)(param_1 + 0x3a) == '\0') {
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  else if (*(char *)((int)param_1 + 0xe9) == '\0') {
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  else {
    if (*(char *)((int)param_1 + 0xea) == '\0') {
      if ((*(char *)((int)param_1 + 0xeb) != '\0') && (param_1[0x4c] == 0)) {
        puVar2 = FUN_80306860();
        FUN_8022d56c((int *)(puVar2 + 0x354));
        if (*(char *)((int)param_1 + 0xe9) != '\0') {
          piVar5 = param_1;
          if (param_1 != (int *)0x0) {
            piVar5 = param_1 + 0x37;
          }
          puVar2 = FUN_80306860();
          FUN_80306c94((int)puVar2,piVar5);
          *(undefined1 *)((int)param_1 + 0xe9) = 0;
        }
        if (*(char *)(param_1 + 0x3a) != '\0') {
          piVar5 = param_1;
          if (param_1 != (int *)0x0) {
            piVar5 = param_1 + 0x34;
          }
          piVar3 = FUN_802f85a0();
          thunk_FUN_802debd0(piVar3,piVar5);
          *(undefined1 *)(param_1 + 0x3a) = 0;
        }
        puVar2 = FUN_80306860();
        FUN_8022d56c((int *)(puVar2 + 0x354));
        bVar1 = false;
        if ((param_1[0x4c] != 0) && (*(char *)(param_1[0x4c] + 0x36) != '\0')) {
          bVar1 = true;
        }
        if (bVar1) {
          FUN_803100b4();
          FUN_802f8000((int *)param_1[0x4c]);
        }
        if (param_1[0x4c] != 0) {
          FUN_802f8588(param_1[0x4c]);
        }
        param_1[0x4c] = 0;
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        return;
      }
      if ((*(char *)((int)param_1 + 0xeb) == '\0') &&
         (iVar4 = FUN_8030fefc((int)param_1,(int *)param_1[0x3f],param_1[0x40]), iVar4 == 0)) {
        puVar2 = FUN_80306860();
        FUN_8022d56c((int *)(puVar2 + 0x354));
        if (*(char *)((int)param_1 + 0xe9) != '\0') {
          piVar5 = param_1;
          if (param_1 != (int *)0x0) {
            piVar5 = param_1 + 0x37;
          }
          puVar2 = FUN_80306860();
          FUN_80306c94((int)puVar2,piVar5);
          *(undefined1 *)((int)param_1 + 0xe9) = 0;
        }
        if (*(char *)(param_1 + 0x3a) != '\0') {
          piVar5 = param_1;
          if (param_1 != (int *)0x0) {
            piVar5 = param_1 + 0x34;
          }
          piVar3 = FUN_802f85a0();
          thunk_FUN_802debd0(piVar3,piVar5);
          *(undefined1 *)(param_1 + 0x3a) = 0;
        }
        puVar2 = FUN_80306860();
        FUN_8022d56c((int *)(puVar2 + 0x354));
        bVar1 = false;
        if ((param_1[0x4c] != 0) && (*(char *)(param_1[0x4c] + 0x36) != '\0')) {
          bVar1 = true;
        }
        if (bVar1) {
          FUN_803100b4();
          FUN_802f8000((int *)param_1[0x4c]);
        }
        if (param_1[0x4c] != 0) {
          FUN_802f8588(param_1[0x4c]);
        }
        param_1[0x4c] = 0;
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        return;
      }
    }
    FUN_803100b4();
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  return;
}



// ===== 8030fefc FUN_8030fefc =====

undefined4 FUN_8030fefc(int param_1,int *param_2,uint param_3)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_a8 [4];
  byte local_a4;
  byte local_a3;
  byte local_a2;
  undefined1 local_a1;
  byte local_a0;
  undefined1 auStack_90 [8];
  int local_88;
  int local_84;
  uint local_7c;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  bVar1 = *(byte *)(param_1 + 0xf8);
  iVar3 = (**(code **)(*param_2 + 0xc))
                    (param_2,param_1 + 0x124,auStack_a8,auStack_90,*(undefined4 *)(param_1 + 0x104),
                     *(undefined4 *)(param_1 + 0x108),0,param_3);
  if (iVar3 == 0) {
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    uVar4 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x10c) == 0) {
      param_3 = *(uint *)(param_1 + 0x110);
    }
    else if (*(int *)(param_1 + 0x10c) == 1) {
      uVar6 = FUN_80255b5c((uint)((ulonglong)
                                  ((longlong)*(int *)(param_1 + 0x110) * (longlong)local_84) >> 0x20
                                 ),*(int *)(param_1 + 0x110) * local_84,0,1000);
      param_3 = (uint)uVar6;
    }
    if (local_7c < param_3) {
      puVar2 = FUN_80306860();
      FUN_8022d648((int *)(puVar2 + 0x354));
      uVar4 = 0;
    }
    else {
      iVar3 = 2;
      if (local_88 < 3) {
        iVar3 = local_88;
      }
      puVar5 = (undefined4 *)
               FUN_802f838c(iVar3,*(undefined4 *)(param_1 + 0xf4),bVar1 + 0x40,FUN_80310528,param_1)
      ;
      if (puVar5 == (undefined4 *)0x0) {
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        uVar4 = 0;
      }
      else {
        FUN_802f909c((int)puVar5,(uint)local_a4);
        FUN_802f90b4((int)puVar5,(uint)local_a3);
        FUN_802f90cc((int)puVar5,(uint)local_a2);
        FUN_802f916c((int)puVar5,local_a1);
        FUN_802f9174((int)puVar5,(uint)local_a0);
        *(undefined1 *)((int)puVar5 + 0x39) = *(undefined1 *)(param_1 + 0xec);
        FUN_802f7f80(puVar5,auStack_90,0xffffffff,param_3);
        *(undefined4 **)(param_1 + 0x130) = puVar5;
        *(undefined1 *)(param_1 + 0xeb) = 1;
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}



// ===== 803100b4 FUN_803100b4 =====

/* WARNING: Removing unreachable block (ram,0x80310508) */
/* WARNING: Removing unreachable block (ram,0x80310500) */
/* WARNING: Removing unreachable block (ram,0x803104f8) */
/* WARNING: Removing unreachable block (ram,0x803104f0) */
/* WARNING: Removing unreachable block (ram,0x803104e8) */
/* WARNING: Removing unreachable block (ram,0x803104e0) */
/* WARNING: Removing unreachable block (ram,0x803104d8) */
/* WARNING: Removing unreachable block (ram,0x803104d0) */
/* WARNING: Removing unreachable block (ram,0x803104c8) */
/* WARNING: Removing unreachable block (ram,0x80310104) */
/* WARNING: Removing unreachable block (ram,0x803100fc) */
/* WARNING: Removing unreachable block (ram,0x803100f4) */
/* WARNING: Removing unreachable block (ram,0x803100ec) */
/* WARNING: Removing unreachable block (ram,0x803100e4) */
/* WARNING: Removing unreachable block (ram,0x803100dc) */
/* WARNING: Removing unreachable block (ram,0x803100d4) */
/* WARNING: Removing unreachable block (ram,0x803100cc) */
/* WARNING: Removing unreachable block (ram,0x803100c4) */

void FUN_803100b4(void)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  double dVar16;
  double in_f23;
  double dVar17;
  double in_f24;
  double dVar18;
  double in_f25;
  double dVar19;
  double in_f26;
  double dVar20;
  double in_f27;
  double dVar21;
  double in_f28;
  double dVar22;
  double in_f29;
  double dVar23;
  double in_f30;
  double dVar24;
  double in_f31;
  double dVar25;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  byte local_f8 [8];
  float local_f0 [4];
  float local_e0 [4];
  float local_d0 [4];
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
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
  iVar5 = FUN_80255a08();
  local_c0 = 0x43300000;
  local_b8 = 0x43300000;
  puVar6 = FUN_80306860();
  FUN_8022d56c((int *)(puVar6 + 0x354));
  if (*(int *)(iVar5 + 0x130) == 0) {
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
  }
  else {
    uVar7 = (uint)*(byte *)(iVar5 + 0x128);
    dVar22 = (double)(FLOAT_80577840 * *(float *)(iVar5 + 8) * *(float *)(iVar5 + 0x124));
    dVar23 = (double)(FLOAT_80577840 * *(float *)(iVar5 + 4));
    if (uVar7 < 2) {
      uVar4 = CONCAT44(local_c0,uVar7 - 0x3f);
    }
    else {
      uVar4 = CONCAT44(local_b8,uVar7 - 0x40);
    }
    uStack_bc = (uint)*(byte *)(iVar5 + 0x129);
    dVar21 = (double)((FLOAT_80577844 +
                      (float)((double)(uVar4 ^ 0x80000000) - DOUBLE_80577858) / FLOAT_80577848) *
                      *(float *)(iVar5 + 0xf0) + *(float *)(iVar5 + 0xc));
    if (uStack_bc < 2) {
      dVar24 = (double)(CONCAT44(local_c0,uStack_bc + 1) ^ 0x80000000) - DOUBLE_80577858;
    }
    else {
      dVar24 = (double)CONCAT44(local_b8,uStack_bc) - DOUBLE_80577860;
    }
    pfVar9 = local_d0;
    pbVar11 = local_f8;
    iVar13 = 0;
    uStack_b4 = (uint)*(byte *)(iVar5 + 0x12d);
    dVar25 = (double)FLOAT_80577850;
    local_f8[0] = *(byte *)(iVar5 + 0x12a);
    dVar19 = (double)(FLOAT_80577844 + *(float *)(iVar5 + 0x14));
    local_f8[1] = *(undefined1 *)(iVar5 + 299);
    uVar15 = *(undefined4 *)(iVar5 + 0x18);
    local_f8[2] = *(undefined1 *)(iVar5 + 300);
    dVar17 = (double)FLOAT_80577844;
    dVar20 = (double)(FLOAT_80577844 + (float)dVar24 / FLOAT_80577848 +
                      (float)((double)CONCAT44(local_c0,uStack_bc) - DOUBLE_80577860) *
                      FLOAT_8057784c + *(float *)(iVar5 + 0x10));
    dVar18 = (double)(FLOAT_80577844 +
                      ((float)((double)(float)((double)CONCAT44(local_b8,(uint)*(byte *)(iVar5 + 
                                                  0x12d)) - DOUBLE_80577860) / dVar25) -
                      FLOAT_80577840) + *(float *)(iVar5 + 0x24));
    dVar24 = DOUBLE_80577860;
    do {
      bVar1 = *pbVar11;
      *pfVar9 = (float)dVar17;
      uStack_bc = (uint)bVar1;
      *pfVar9 = *pfVar9 + (float)((double)(float)((double)CONCAT44(local_c0,(uint)bVar1) - dVar24) /
                                 dVar25);
      dVar16 = FUN_802f5d18(iVar5,iVar13);
      iVar13 = iVar13 + 1;
      pbVar11 = pbVar11 + 1;
      *pfVar9 = (float)((double)*pfVar9 + dVar16);
      pfVar9 = pfVar9 + 1;
    } while (iVar13 < 3);
    dVar24 = (double)FLOAT_80577844;
    pfVar9 = local_e0;
    pfVar12 = local_f0;
    iVar13 = 0;
    do {
      *pfVar9 = (float)dVar24;
      dVar17 = FUN_802f5d48(iVar5,iVar13);
      fVar2 = *pfVar9;
      *pfVar12 = (float)dVar24;
      *pfVar9 = (float)((double)fVar2 + dVar17);
      dVar17 = FUN_802f5d58(iVar5,iVar13);
      iVar13 = iVar13 + 1;
      pfVar9 = pfVar9 + 1;
      *pfVar12 = (float)((double)*pfVar12 + dVar17);
      pfVar12 = pfVar12 + 1;
    } while (iVar13 < 4);
    pfVar12 = local_e0;
    pfVar9 = local_f0;
    iVar13 = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x130) + 0xd0) = *(undefined4 *)(iVar5 + 0x28);
    iVar14 = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x130) + 0xd4) = *(undefined4 *)(iVar5 + 0x2c);
    *(float *)(*(int *)(iVar5 + 0x130) + 0x3c) = (float)dVar23;
    *(float *)(*(int *)(iVar5 + 0x130) + 0x40) = (float)dVar22;
    *(float *)(*(int *)(iVar5 + 0x130) + 0x44) = (float)dVar21;
    *(float *)(*(int *)(iVar5 + 0x130) + 0x48) = (float)dVar20;
    *(float *)(*(int *)(iVar5 + 0x130) + 0x4c) = (float)dVar19;
    *(undefined4 *)(*(int *)(iVar5 + 0x130) + 0x50) = uVar15;
    *(undefined4 *)(*(int *)(iVar5 + 0x130) + 0x54) = *(undefined4 *)(iVar5 + 0x1c);
    *(undefined4 *)(*(int *)(iVar5 + 0x130) + 0x58) = *(undefined4 *)(iVar5 + 0x20);
    *(float *)(*(int *)(iVar5 + 0x130) + 0x5c) = (float)dVar18;
    *(float *)(*(int *)(iVar5 + 0x130) + 0x60) = local_d0[0];
    *(float *)(*(int *)(iVar5 + 0x130) + 100) = local_d0[1];
    *(float *)(*(int *)(iVar5 + 0x130) + 0x68) = local_d0[2];
    do {
      dVar22 = FUN_802f5d38(iVar5,iVar13);
      iVar13 = iVar13 + 1;
      fVar2 = *pfVar12;
      fVar3 = *pfVar9;
      *(float *)(*(int *)(iVar5 + 0x130) + iVar14 + 0x6c) = (float)dVar22;
      pfVar12 = pfVar12 + 1;
      pfVar9 = pfVar9 + 1;
      *(float *)(*(int *)(iVar5 + 0x130) + iVar14 + 0x7c) = fVar2;
      iVar8 = *(int *)(iVar5 + 0x130) + iVar14;
      iVar14 = iVar14 + 4;
      *(float *)(iVar8 + 0x8c) = fVar3;
    } while (iVar13 < 4);
    puVar10 = (undefined4 *)(iVar5 + 0x6c);
    for (iVar13 = 0; iVar13 < *(int *)(iVar5 + 0xf4); iVar13 = iVar13 + 1) {
      FUN_8030c7d4(*(int *)(*(int *)(iVar5 + 0x130) + 0xec),iVar13,puVar10);
      puVar10 = puVar10 + 6;
    }
    iVar13 = *(int *)(iVar5 + 0x130);
    *(undefined4 *)(iVar13 + 0x1c) = *(undefined4 *)(iVar5 + 0x114);
    *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(iVar5 + 0x118);
    *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(iVar5 + 0x11c);
    *(undefined1 *)(iVar13 + 0x28) = *(undefined1 *)(iVar5 + 0x120);
    *(undefined1 *)(iVar13 + 0x29) = *(undefined1 *)(iVar5 + 0x121);
    *(undefined1 *)(iVar13 + 0x2a) = *(undefined1 *)(iVar5 + 0x122);
    *(undefined1 *)(iVar13 + 0x2b) = *(undefined1 *)(iVar5 + 0x123);
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
  }
  FUN_80255a54();
  return;
}



// ===== 80310528 FUN_80310528 =====

void FUN_80310528(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (param_2 == 2) {
    FUN_802f8588(param_1);
  }
  *(undefined4 *)(param_3 + 0x130) = 0;
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}



// ===== 8031061c FUN_8031061c =====

int FUN_8031061c(int param_1,short param_2)

{
  int iVar1;
  
  iVar1 = ((int)(uint)*(ushort *)(param_1 + 0x22) >> 4) * 4;
  iVar1 = ((int)*(short *)(param_1 + 0x24) * (int)*(short *)(param_1 + iVar1) +
           (int)*(short *)(param_1 + 0x26) * (int)*(short *)(param_1 + iVar1 + 2) +
           ((int)(short)(param_2 << 0xc) >> 1) *
           (int)(short)(1 << (*(ushort *)(param_1 + 0x22) & 0xf)) >> 10) + 1 >> 1;
  if (iVar1 < 0x8000) {
    if (iVar1 < -0x8000) {
      iVar1 = -0x8000;
    }
  }
  else {
    iVar1 = 0x7fff;
  }
  *(short *)(param_1 + 0x26) = *(short *)(param_1 + 0x24);
  *(short *)(param_1 + 0x24) = (short)iVar1;
  return iVar1;
}



// ===== 803106a8 FUN_803106a8 =====

void FUN_803106a8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = FUN_802de9f0((undefined4 *)(param_2 + 0x90),iVar1), iVar1 != 0) {
    FUN_8031f130(iVar1);
    (**(code **)(*(int *)(iVar1 + 0x1c) + 0x1c))(iVar1,param_3);
    FUN_8031f228();
  }
  return;
}



// ===== 8031072c FUN_8031072c =====

void FUN_8031072c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + 0x90);
  iVar1 = 0;
  do {
    iVar1 = FUN_802dea10((int)piVar2,iVar1);
    if (iVar1 == 0) break;
  } while (*(byte *)(param_3 + 0x89) < *(byte *)(iVar1 + 0x89));
  iVar1 = FUN_802de9f0(piVar2,iVar1);
  FUN_802de864(piVar2,iVar1,param_3);
  return;
}



// ===== 803107b4 FUN_803107b4 =====

int FUN_803107b4(int param_1)

{
  *(undefined **)(param_1 + 0x1c) = &DAT_8039d7c0;
  FUN_802de7dc((undefined4 *)(param_1 + 0x24),0x14);
  FUN_802de7dc((undefined4 *)(param_1 + 0x30),0x14);
  *(undefined2 *)(param_1 + 0x3c) = 0;
  FUN_802de7dc((undefined4 *)(param_1 + 0x90),0x30);
  return param_1;
}



// ===== 80310818 FUN_80310818 =====

int FUN_80310818(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_8039d7c0;
    FUN_80310c3c();
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80310878 FUN_80310878 =====

void FUN_80310878(undefined4 param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  puVar5 = (undefined4 *)uVar6;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 1;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined2 *)(iVar2 + 0x2c) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined2 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined2 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x9c) = puVar5[1];
  FUN_80233740((float *)(iVar2 + 0x54));
  fVar1 = FLOAT_80577868;
  *(undefined4 **)(iVar2 + 0x20) = puVar5;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(float *)(iVar2 + 0x84) = fVar1;
  *(float *)(iVar2 + 0x88) = fVar1;
  *(float *)(iVar2 + 0x8c) = fVar1;
  iVar3 = (**(code **)(*(int *)*puVar5 + 0x24))();
  if (iVar3 != 0) {
    iVar4 = (**(code **)(*(int *)(iVar3 + 0x1c) + 0x10))(iVar3,iVar2,param_3,0x80);
    if (iVar4 == 0) {
      (**(code **)(*(int *)*puVar5 + 0x28))((int *)*puVar5,iVar3);
    }
    else {
      FUN_802de7f4((int *)(iVar2 + 0x24),iVar3);
      *(short *)(iVar2 + 0x3c) = *(short *)(iVar2 + 0x3c) + 1;
      *(undefined4 *)(iVar3 + 0xc) = 1;
      *(short *)(iVar3 + 0xe8) = *(short *)(iVar3 + 0xe8) + param_4;
    }
  }
  FUN_80255a54();
  return;
}



// ===== 803109bc FUN_803109bc =====

undefined4 FUN_803109bc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0xf4);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x10) + -1;
    *(int *)(iVar2 + 0x10) = iVar1;
    if ((iVar1 == 0) && (*(int *)(iVar2 + 0xc) == 2)) {
      (**(code **)(*(int *)(iVar2 + 0x1c) + 8))(iVar2);
    }
  }
  iVar2 = *(int *)(param_2 + 0xf8);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x10) + -1;
    *(int *)(iVar2 + 0x10) = iVar1;
    if (iVar1 == 0) {
      if (*(int *)(iVar2 + 0xc) == 2) {
        (**(code **)(*(int *)(iVar2 + 0x1c) + 8))();
      }
    }
    *(undefined4 *)(param_2 + 0xf8) = 0;
  }
  iVar1 = *(int *)(param_2 + 0xbc);
  iVar2 = *(int *)(iVar1 + 0x10) + -1;
  *(int *)(iVar1 + 0x10) = iVar2;
  if ((iVar2 == 0) && (*(int *)(iVar1 + 0xc) == 2)) {
    (**(code **)(*(int *)(iVar1 + 0x1c) + 8))();
  }
  FUN_802de984((undefined4 *)(param_1 + 0x24),param_2);
  FUN_802de7f4((int *)(param_1 + 0x30),param_2);
  *(undefined4 *)(param_2 + 0xc) = 3;
  return 1;
}



// ===== 80310ac0 FUN_80310ac0 =====

void FUN_80310ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  if (((*(uint *)((int)uVar4 + 8) & 0x40000000) != 0) &&
     (iVar2 = (**(code **)(*(int *)**(undefined4 **)(iVar1 + 0x20) + 0x24))(), iVar2 != 0)) {
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0x10))(iVar2,iVar1,(int)uVar4,param_3);
    if (iVar3 == 0) {
      (**(code **)(*(int *)**(undefined4 **)(iVar1 + 0x20) + 0x28))
                ((int *)**(undefined4 **)(iVar1 + 0x20),iVar2);
    }
    else {
      FUN_802de7f4((int *)(iVar1 + 0x24),iVar2);
      *(short *)(iVar1 + 0x3c) = *(short *)(iVar1 + 0x3c) + 1;
      *(undefined4 *)(iVar2 + 0xc) = 1;
      *(short *)(iVar2 + 0xe8) = *(short *)(iVar2 + 0xe8) + param_4;
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80310bb4 FUN_80310bb4 =====

undefined4 FUN_80310bb4(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0xc) == 1) {
    *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x3c) + -1;
    (**(code **)(*(int *)(param_2 + 0x1c) + 0xc))(param_2);
    *(undefined4 *)(param_2 + 0xc) = 2;
    if (*(int *)(param_2 + 0x10) == 0) {
      (**(code **)(*(int *)(param_2 + 0x1c) + 8))(param_2);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 80310c3c FUN_80310c3c =====

/* WARNING: Removing unreachable block (ram,0x80310c94) */

void FUN_80310c3c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_1028 [1034];
  
  iVar1 = FUN_80255a04();
  uVar2 = FUN_803200ac((undefined4 *)(iVar1 + 0x24),(int)local_1028,(uint)*(ushort *)(iVar1 + 0x2c))
  ;
  for (uVar4 = 0; (uVar4 & 0xffff) < (uVar2 & 0xffff); uVar4 = uVar4 + 1) {
    iVar3 = local_1028[uVar4 & 0xffff];
    if (*(int *)(iVar3 + 0xc) == 1) {
      *(short *)(iVar1 + 0x3c) = *(short *)(iVar1 + 0x3c) + -1;
      (**(code **)(*(int *)(iVar3 + 0x1c) + 0xc))(iVar3);
      *(undefined4 *)(iVar3 + 0xc) = 2;
      if (*(int *)(iVar3 + 0x10) == 0) {
        (**(code **)(*(int *)(iVar3 + 0x1c) + 8))(iVar3);
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 80310d14 FUN_80310d14 =====

int FUN_80310d14(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_1018 [1026];
  
  iVar4 = 0;
  uVar1 = FUN_803200ac((undefined4 *)(param_1 + 0x24),(int)local_1018,
                       (uint)*(ushort *)(param_1 + 0x2c));
  for (uVar3 = 0; (uVar3 & 0xffff) < (uVar1 & 0xffff); uVar3 = uVar3 + 1) {
    iVar2 = FUN_80311dbc(local_1018[uVar3 & 0xffff]);
    iVar4 = iVar4 + iVar2;
  }
  return iVar4;
}



// ===== 80310d98 FUN_80310d98 =====

void FUN_80310d98(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  undefined4 auStack_1048 [3];
  undefined4 local_103c;
  undefined4 local_102c;
  undefined4 local_101c;
  int local_1018 [1030];
  
  uVar7 = FUN_80255a08();
  iVar2 = (int)(uVar7 >> 0x20);
  if ((uVar7 & 1) == 0) {
    if ((*(uint *)(iVar2 + 0x50) & 1) == 0) {
      if ((uVar7 & 2) == 0) {
        iVar6 = 0;
        while (iVar6 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),iVar6), iVar6 != 0) {
          if ((*(int *)(iVar6 + 0xc) - 1U < 2) && (*(int *)(iVar6 + 0xb4) == 1)) {
            *(undefined4 *)(iVar6 + 0xb4) = 0;
          }
          iVar5 = 0;
          *(undefined4 *)(iVar6 + 0x114) = *(undefined4 *)(iVar6 + 0x108);
          *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x10c);
          *(undefined4 *)(iVar6 + 0x11c) = *(undefined4 *)(iVar6 + 0x110);
          while (iVar5 = FUN_802de9f0((undefined4 *)(iVar6 + 0xc0),iVar5), iVar5 != 0) {
            FUN_8031f084(iVar5,0);
          }
        }
      }
      *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x10000;
      while ((*(uint *)(iVar2 + 0x50) & 0x10000) != 0) {
        *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xfffeffff;
        while( true ) {
          uVar3 = FUN_803200ac((undefined4 *)(iVar2 + 0x24),(int)local_1018,
                               (uint)*(ushort *)(iVar2 + 0x2c));
          for (uVar4 = 0; (uVar4 & 0xffff) < (uVar3 & 0xffff); uVar4 = uVar4 + 1) {
            (**(code **)(*(int *)(local_1018[uVar4 & 0xffff] + 0x1c) + 0x18))();
          }
          iVar6 = 0;
          while (iVar6 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),iVar6), iVar6 != 0) {
            if ((*(int *)(iVar6 + 0xc) - 1U < 2) &&
               (((*(uint *)(iVar6 + 0x24) & 0x10000) != 0 ||
                ((*(uint *)(iVar6 + 0x24) & 0x8000) != 0)))) {
              (**(code **)(*(int *)(iVar6 + 0x1c) + 0x24))(iVar6);
            }
          }
          uVar3 = FUN_803200ac((undefined4 *)(iVar2 + 0x24),(int)local_1018,
                               (uint)*(ushort *)(iVar2 + 0x2c));
          for (uVar4 = 0; (uVar4 & 0xffff) < (uVar3 & 0xffff); uVar4 = uVar4 + 1) {
            iVar6 = local_1018[uVar4 & 0xffff];
            if (*(int *)(iVar6 + 0xb4) == 0) {
              *(int *)(iVar6 + 0xe4) = *(int *)(iVar6 + 0xe4) + 1;
            }
            (**(code **)(*(int *)(iVar6 + 0x1c) + 0x1c))(iVar6);
            if (*(int *)(iVar6 + 0xb4) == 0) {
              *(int *)(iVar6 + 0xe4) = *(int *)(iVar6 + 0xe4) + -1;
            }
          }
          uVar3 = FUN_803200ac((undefined4 *)(iVar2 + 0x24),(int)local_1018,
                               (uint)*(ushort *)(iVar2 + 0x2c));
          for (uVar4 = 0; (uVar4 & 0xffff) < (uVar3 & 0xffff); uVar4 = uVar4 + 1) {
            (**(code **)(*(int *)(local_1018[uVar4 & 0xffff] + 0x1c) + 0x20))();
          }
          uVar3 = FUN_803200ac((undefined4 *)(iVar2 + 0x24),(int)local_1018,
                               (uint)*(ushort *)(iVar2 + 0x2c));
          for (uVar4 = 0; (uVar4 & 0xffff) < (uVar3 & 0xffff); uVar4 = uVar4 + 1) {
            (**(code **)(*(int *)(local_1018[uVar4 & 0xffff] + 0x1c) + 0x1c))();
          }
          piVar1 = (int *)(*(int *)(iVar2 + 0x20) + 0x10);
          if (*piVar1 == 0) break;
          FUN_803218f4(piVar1);
        }
        if ((*(uint *)(iVar2 + 0x50) & 0x10000) != 0) {
          iVar6 = 0;
          while (iVar6 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),iVar6), iVar6 != 0) {
            if (((*(int *)(iVar6 + 0xc) == 1) && (*(short *)(iVar6 + 0xe8) != 0)) &&
               (*(short *)(iVar6 + 0xe8) = *(short *)(iVar6 + 0xe8) + -1,
               *(int *)(iVar6 + 0xb4) == 1)) {
              *(undefined4 *)(iVar6 + 0xb4) = 0;
            }
            iVar5 = 0;
            while (iVar5 = FUN_802de9f0((undefined4 *)(iVar6 + 0xc0),iVar5), iVar5 != 0) {
              FUN_8031f084(iVar5,1);
            }
          }
        }
      }
      iVar6 = 0;
      while (iVar6 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),iVar6), iVar6 != 0) {
        if ((*(int *)(iVar6 + 0xc) - 1U < 2) && (*(int *)(iVar6 + 0xb4) == 3)) {
          *(undefined4 *)(iVar6 + 0xb4) = 1;
        }
        iVar5 = 0;
        while (iVar5 = FUN_802de9f0((undefined4 *)(iVar6 + 0xc0),iVar5), iVar5 != 0) {
          FUN_8031f0f0(iVar5);
        }
        FUN_80313b9c(iVar6,auStack_1048);
        *(undefined4 *)(iVar6 + 0x108) = local_103c;
        *(undefined4 *)(iVar6 + 0x10c) = local_102c;
        *(undefined4 *)(iVar6 + 0x110) = local_101c;
      }
    }
  }
  else {
    iVar6 = 0;
    while (iVar6 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),iVar6), iVar6 != 0) {
      if ((*(int *)(iVar6 + 0xc) - 1U < 2) &&
         (((*(uint *)(iVar6 + 0x24) & 0x10000) != 0 || ((*(uint *)(iVar6 + 0x24) & 0x8000) != 0))))
      {
        (**(code **)(*(int *)(iVar6 + 0x1c) + 0x24))(iVar6);
      }
    }
  }
  FUN_80255a54();
  return;
}



// ===== 803111f8 FUN_803111f8 =====

undefined4 FUN_803111f8(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



// ===== 80311200 FUN_80311200 =====

void FUN_80311200(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  iVar2 = FUN_802de9f0((undefined4 *)(iVar1 + 0x24),0);
  while (iVar2 != 0) {
    iVar3 = FUN_802de9f0((undefined4 *)(iVar1 + 0x24),iVar2);
    FUN_80313e44(iVar2,(int)uVar4,param_3,param_4,0);
    iVar2 = iVar3;
  }
  FUN_80255a50();
  return;
}



// ===== 80311290 FUN_80311290 =====

void FUN_80311290(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a00();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar3 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),0);
  while (iVar3 != 0) {
    iVar4 = FUN_802de9f0((undefined4 *)(iVar2 + 0x24),iVar3);
    if ((param_4 != 0) || (*(int *)(iVar3 + 0xc) == 1)) {
      bVar1 = false;
      iVar5 = iVar3;
      while ((!bVar1 && (iVar5 = *(int *)(iVar5 + 0xf4), iVar5 != 0))) {
        if (iVar5 == param_5) {
          bVar1 = true;
        }
      }
      if (bVar1) {
        (*(code *)uVar6)(iVar3,param_3);
      }
    }
    iVar3 = iVar4;
  }
  FUN_80255a4c();
  return;
}



// ===== 80311368 FUN_80311368 =====

void FUN_80311368(int param_1,float *param_2)

{
  int iVar1;
  
  FUN_8023376c(param_2,(float *)(param_1 + 0x54));
  iVar1 = 0;
  while (iVar1 = FUN_802de9f0((undefined4 *)(param_1 + 0x24),iVar1), iVar1 != 0) {
    if (*(int *)(iVar1 + 0xf4) == 0) {
      FUN_80313cec();
    }
  }
  return;
}



// ===== 803113d8 FUN_803113d8 =====

void FUN_803113d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  iVar3 = *(int *)uVar4;
  if (((*(uint *)(iVar3 + 8) & 0x40000000) != 0) &&
     (iVar2 = (**(code **)(*(int *)**(undefined4 **)(iVar1 + 0x20) + 0x24))(), iVar2 != 0)) {
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0x10))(iVar2,iVar1,iVar3,param_3);
    if (iVar3 == 0) {
      (**(code **)(*(int *)**(undefined4 **)(iVar1 + 0x20) + 0x28))
                ((int *)**(undefined4 **)(iVar1 + 0x20),iVar2);
    }
    else {
      FUN_802de7f4((int *)(iVar1 + 0x24),iVar2);
      *(short *)(iVar1 + 0x3c) = *(short *)(iVar1 + 0x3c) + 1;
      *(undefined4 *)(iVar2 + 0xc) = 1;
      *(short *)(iVar2 + 0xe8) = *(short *)(iVar2 + 0xe8) + param_4;
    }
  }
  FUN_80255a58();
  return;
}



// ===== 803114cc FUN_803114cc =====

int FUN_803114cc(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 != 0) {
    for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0xc014); uVar1 = uVar1 + 1) {
      FUN_80311838();
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80311554 FUN_80311554 =====

undefined4 * FUN_80311554(void)

{
  return &DAT_80563ed8;
}



// ===== 80311560 FUN_80311560 =====

void FUN_80311560(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  uVar4 = (uint)uVar7;
  puVar2[0x3005] = uVar4;
  piVar3 = (int *)(**(code **)(*(int *)*puVar2 + 0x60))((int *)*puVar2,uVar4 * 0x1c + 0x20);
  piVar3 = FUN_80255464(piVar3,FUN_80311668,(undefined *)0x0,0x1c,uVar4);
  puVar2[0x3006] = piVar3;
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < (uint)puVar2[0x3005]; uVar4 = uVar4 + 1) {
    puVar6 = (undefined4 *)(puVar2[0x3006] + iVar5);
    FUN_802de7dc(puVar6,0x14);
    FUN_802de7dc(puVar6 + 3,0x14);
    *(undefined2 *)(puVar6 + 6) = 0;
    iVar1 = puVar2[0x3006];
    *(undefined4 *)(iVar5 + iVar1) = 0;
    iVar1 = iVar1 + iVar5;
    iVar5 = iVar5 + 0x1c;
    *(undefined2 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined2 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined2 *)(iVar1 + 0x18) = 0;
  }
  puVar2[0x3007] = 0;
  puVar2[1] = &DAT_80571df8;
  puVar2[2] = &DAT_80571dfc;
  puVar2[3] = &DAT_80571e00;
  FUN_80255a54();
  return;
}



// ===== 80311668 FUN_80311668 =====

undefined4 * FUN_80311668(undefined4 *param_1)

{
  FUN_802de7dc(param_1,0);
  FUN_802de7dc(param_1 + 3,0);
  *(undefined2 *)(param_1 + 6) = 0;
  return param_1;
}



