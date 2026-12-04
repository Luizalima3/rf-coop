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
