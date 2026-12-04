// ===== 80059e20 thunk_FUN_802115a0 =====

/* WARNING: Removing unreachable block (ram,0x80211af0) */
/* WARNING: Removing unreachable block (ram,0x802115b0) */

void thunk_FUN_802115a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  FUN_80255a0c();
  uVar8 = FUN_80211b9c();
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,0x576,1,
                       0,0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  DAT_804dfa8c = FUN_8004bf2c(iVar6,0);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      FUN_80040e98(*piVar4,iVar5);
    }
    else {
      FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    FUN_80040e98(*piVar4,iVar5);
  }
  FUN_80212554(0);
  dVar12 = (double)FLOAT_805768c0;
  puVar7 = &DAT_804dfa68;
  iVar5 = 0;
  do {
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        piVar4 = (int *)FUN_80040cd8(*piVar4,0x74,piVar4[3],piVar4 + 6);
      }
      else {
        piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x74);
      }
    }
    else {
      piVar4 = (int *)FUN_80040db8(*piVar4,0x74,piVar4[3],piVar4 + 6);
    }
    if (piVar4 != (int *)0x0) {
      FUN_80079efc(piVar4);
    }
    puVar7[10] = piVar4;
    (**(code **)(*piVar4 + 0xc))(piVar4);
    iVar5 = iVar5 + 1;
    *(undefined4 *)(puVar7[10] + 0x5c) = 1;
    *(undefined4 *)(puVar7[10] + 0x28) = 0;
    piVar4 = puVar7 + 10;
    puVar7 = puVar7 + 1;
    *(float *)(*piVar4 + 0xc) = (float)dVar12;
  } while (iVar5 < 7);
  (**(code **)(*DAT_804dfa90 + 0x1c))
            ((double)FLOAT_805768c4,(double)FLOAT_805768c8,(double)FLOAT_805768cc,
             (double)FLOAT_805768d0);
  DAT_804dfa90[6] = -1;
  piVar4 = DAT_804dfa90;
  dVar12 = (double)FLOAT_805768c4;
  dVar9 = (double)FLOAT_805768d4;
  *(undefined1 *)(DAT_804dfa90 + 0x13) = 0xff;
  dVar10 = (double)FLOAT_805768cc;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0xff;
  dVar11 = (double)FLOAT_805768d8;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xc0;
  *(undefined1 *)(piVar4 + 0x14) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x51) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x52) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xc0;
  *(undefined1 *)(piVar4 + 0x15) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x55) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x56) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xc0;
  *(undefined1 *)(piVar4 + 0x16) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x59) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xc0;
  (**(code **)(*DAT_804dfa94 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  dVar12 = (double)FLOAT_805768c4;
  DAT_804dfa94[6] = -1;
  piVar4 = DAT_804dfa94;
  dVar9 = (double)FLOAT_805768dc;
  dVar10 = (double)FLOAT_805768cc;
  *(undefined1 *)(DAT_804dfa94 + 0x13) = 0xff;
  dVar11 = (double)FLOAT_805768d8;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0;
  *(undefined1 *)(piVar4 + 0x14) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x51) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x52) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x53) = 0;
  *(undefined1 *)(piVar4 + 0x15) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x55) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x56) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xc0;
  *(undefined1 *)(piVar4 + 0x16) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x59) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xc0;
  (**(code **)(*DAT_804dfa98 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  dVar10 = (double)FLOAT_805768e8;
  DAT_804dfa98[6] = -1;
  piVar4 = DAT_804dfa98;
  dVar12 = (double)FLOAT_805768e0;
  dVar9 = (double)FLOAT_805768e4;
  *(undefined1 *)(DAT_804dfa98 + 0x13) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xc0;
  *(undefined1 *)(piVar4 + 0x14) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x51) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x52) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xc0;
  *(undefined1 *)(piVar4 + 0x15) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x55) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x56) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x57) = 0;
  *(undefined1 *)(piVar4 + 0x16) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x59) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0;
  (**(code **)(*DAT_804dfa9c + 0x1c))(dVar12,dVar9,dVar10,dVar10);
  fVar1 = FLOAT_805768c4;
  DAT_804dfa9c[6] = DAT_804dfa8c;
  fVar3 = FLOAT_805768f0;
  fVar2 = FLOAT_805768ec;
  piVar4 = DAT_804dfa9c;
  DAT_804dfa9c[0xf] = (int)fVar1;
  dVar12 = (double)FLOAT_805768f4;
  piVar4[0x10] = (int)fVar1;
  dVar9 = (double)FLOAT_805768e4;
  piVar4[0x11] = (int)fVar2;
  dVar10 = (double)FLOAT_805768f8;
  piVar4[0x12] = (int)fVar3;
  piVar4 = DAT_804dfa9c;
  dVar11 = (double)FLOAT_805768fc;
  *(undefined1 *)(DAT_804dfa9c + 0x13) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xff;
  *(undefined1 *)(piVar4 + 0x14) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x51) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x52) = 0;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xff;
  *(undefined1 *)(piVar4 + 0x15) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x55) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x56) = 0;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xff;
  *(undefined1 *)(piVar4 + 0x16) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x59) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xff;
  (**(code **)(*DAT_804dfaa0 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  fVar1 = FLOAT_805768c4;
  DAT_804dfaa0[6] = DAT_804dfa8c;
  fVar3 = FLOAT_80576904;
  fVar2 = FLOAT_80576900;
  piVar4 = DAT_804dfaa0;
  DAT_804dfaa0[0xf] = (int)fVar1;
  fVar1 = FLOAT_80576908;
  piVar4[0x10] = (int)fVar2;
  dVar12 = (double)FLOAT_8057690c;
  piVar4[0x11] = (int)fVar3;
  dVar9 = (double)FLOAT_805768e4;
  piVar4[0x12] = (int)fVar1;
  piVar4 = DAT_804dfaa0;
  dVar10 = (double)FLOAT_80576910;
  dVar11 = (double)FLOAT_805768e8;
  *(undefined1 *)(DAT_804dfaa0 + 0x13) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xff;
  *(undefined1 *)(piVar4 + 0x14) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x51) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x52) = 0;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xff;
  *(undefined1 *)(piVar4 + 0x15) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x55) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x56) = 0;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xff;
  *(undefined1 *)(piVar4 + 0x16) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x59) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xff;
  (**(code **)(*DAT_804dfaa4 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  fVar2 = FLOAT_80576914;
  DAT_804dfaa4[6] = DAT_804dfa8c;
  fVar3 = FLOAT_80576908;
  fVar1 = FLOAT_805768c4;
  piVar4 = DAT_804dfaa4;
  DAT_804dfaa4[0xf] = (int)fVar2;
  fVar2 = FLOAT_805768f0;
  piVar4[0x10] = (int)fVar1;
  dVar12 = (double)FLOAT_80576918;
  piVar4[0x11] = (int)fVar3;
  dVar9 = (double)FLOAT_805768e4;
  piVar4[0x12] = (int)fVar2;
  piVar4 = DAT_804dfaa4;
  dVar10 = (double)FLOAT_8057691c;
  dVar11 = (double)FLOAT_80576920;
  *(undefined1 *)(DAT_804dfaa4 + 0x13) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xff;
  *(undefined1 *)(piVar4 + 0x14) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x51) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x52) = 0;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xff;
  *(undefined1 *)(piVar4 + 0x15) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x55) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x56) = 0;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xff;
  *(undefined1 *)(piVar4 + 0x16) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x59) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xff;
  (**(code **)(*DAT_804dfaa8 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  fVar3 = FLOAT_80576924;
  DAT_804dfaa8[6] = DAT_804dfa8c;
  fVar2 = FLOAT_80576908;
  fVar1 = FLOAT_80576900;
  piVar4 = DAT_804dfaa8;
  DAT_804dfaa8[0xf] = (int)fVar3;
  piVar4[0x10] = (int)fVar1;
  piVar4[0x11] = (int)fVar2;
  piVar4[0x12] = (int)fVar2;
  piVar4 = DAT_804dfaa8;
  *(undefined1 *)(DAT_804dfaa8 + 0x13) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xff;
  *(undefined1 *)(piVar4 + 0x14) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x51) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x52) = 0;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xff;
  *(undefined1 *)(piVar4 + 0x15) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x55) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x56) = 0;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xff;
  *(undefined1 *)(piVar4 + 0x16) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x59) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xff;
  FUN_80255a58();
  return;
}
