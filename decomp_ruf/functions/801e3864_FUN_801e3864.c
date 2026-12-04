// ===== 801e3864 FUN_801e3864 =====

void FUN_801e3864(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint uStack_14;
  longlong local_10;
  
  FUN_801dc4b4(*(int *)(param_1 + 0x1bc),(float *)(param_1 + 8));
  iVar9 = *(int *)(param_1 + 0x130);
  if (-1 < iVar9) {
    if ((&DAT_8035616c)[iVar9] == 0) {
      iVar9 = FUN_800d782c(iVar9,(undefined4 *)(param_1 + 8),(float *)&DAT_804890c8,&DAT_804b15c0);
    }
    else {
      local_24 = *(undefined4 *)(param_1 + 8);
      local_20 = *(undefined4 *)(param_1 + 0xc);
      local_1c = *(undefined4 *)(param_1 + 0x10);
      iVar9 = FUN_800d7758(*(undefined4 *)(param_1 + 0x130),&local_24,(float *)&DAT_804890c8,
                           &DAT_804b15c0);
    }
    if (iVar9 != 0) {
      if (FLOAT_8057622c != *(float *)(param_1 + 0x138)) {
        uStack_14 = FUN_8003c9c8();
        uStack_14 = uStack_14 ^ 0x80000000;
        local_18 = 0x43300000;
        iVar1 = (int)(*(float *)(param_1 + 0x138) /
                     (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80576210));
        local_10 = (longlong)iVar1;
        FUN_80157f28(iVar9,iVar1);
      }
      *(undefined4 *)(iVar9 + 0x20) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x24) = 0;
      *(int *)(param_1 + 300) = iVar9;
    }
  }
  piVar11 = *(int **)(param_1 + 0x114);
  if ((piVar11 != (int *)0x0) && (uVar10 = FUN_80320fe4(piVar11), uVar10 != 0)) {
    FUN_80157e6c(piVar11);
  }
  if ((*(int **)(param_1 + 0x114) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0x114)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0x114));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(float *)(param_1 + 0x11c) = fVar4;
  *(float *)(param_1 + 0x120) = fVar6;
  *(float *)(param_1 + 0x124) = fVar5;
  *(undefined4 *)(param_1 + 0x128) = 0;
  if (*(code **)(param_1 + 0x1b4) != (code *)0x0) {
    (**(code **)(param_1 + 0x1b4))(param_1,*(undefined4 *)(param_1 + 0x1b8));
  }
  if (*(int *)(param_1 + 0x1a8) != 0) {
    FUN_8006ff00(param_1);
  }
  if (*(code **)(param_1 + 0x1b0) != (code *)0x0) {
    (**(code **)(param_1 + 0x1b0))(param_1,*(undefined4 *)(param_1 + 0x1b8));
  }
  if ((*(int **)(param_1 + 0xe4) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0xe4)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0xe4));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0xffffffff;
  *(float *)(param_1 + 0xec) = fVar4;
  *(float *)(param_1 + 0xf0) = fVar6;
  *(float *)(param_1 + 0xf4) = fVar5;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  if ((*(int **)(param_1 + 0xfc) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0xfc)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0xfc));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
  *(float *)(param_1 + 0x104) = fVar4;
  *(float *)(param_1 + 0x108) = fVar6;
  *(float *)(param_1 + 0x10c) = fVar5;
  *(undefined4 *)(param_1 + 0x110) = 0;
  if ((*(int **)(param_1 + 0x114) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0x114)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0x114));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(float *)(param_1 + 0x11c) = fVar4;
  *(float *)(param_1 + 0x120) = fVar6;
  *(float *)(param_1 + 0x124) = fVar5;
  *(undefined4 *)(param_1 + 0x128) = 0;
  if ((*(int **)(param_1 + 0x144) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0x144)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0x144));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  *(float *)(param_1 + 0x14c) = FLOAT_80576200;
  fVar4 = FLOAT_805761f0;
  *(float *)(param_1 + 0x150) = fVar6;
  fVar6 = FLOAT_80576220;
  *(undefined4 *)(param_1 + 0x144) = 0;
  fVar7 = FLOAT_80576224;
  *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
  fVar8 = FLOAT_80576228;
  *(float *)(param_1 + 0x154) = fVar5;
  *(undefined4 *)(param_1 + 0x158) = 0;
  uVar3 = DAT_804890dc;
  uVar2 = DAT_804890d8;
  *(undefined4 *)(param_1 + 0x174) = DAT_804890d4;
  *(undefined4 *)(param_1 + 0x178) = uVar2;
  *(undefined4 *)(param_1 + 0x17c) = uVar3;
  uVar3 = DAT_804890d0;
  uVar2 = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x15c) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x160) = uVar2;
  *(undefined4 *)(param_1 + 0x164) = uVar3;
  uVar3 = DAT_804890d0;
  uVar2 = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x168) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x16c) = uVar2;
  *(undefined4 *)(param_1 + 0x170) = uVar3;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(float *)(param_1 + 0x184) = fVar4;
  *(float *)(param_1 + 0x188) = fVar4;
  *(float *)(param_1 + 0x18c) = fVar4;
  *(float *)(param_1 + 400) = fVar6;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 1;
  *(float *)(param_1 + 0x194) = fVar7;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(float *)(param_1 + 0x20) = fVar8;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c0) = 0xffffffff;
  return;
}
