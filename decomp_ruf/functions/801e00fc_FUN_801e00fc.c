// ===== 801e00fc FUN_801e00fc =====

undefined8 FUN_801e00fc(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  
  uVar9 = FUN_801dd68c(*(int *)(param_1 + 0xd14));
  iVar6 = (int)(uVar9 >> 0x20);
  uVar8 = (undefined4)uVar9;
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    if ((*(int **)(iVar6 + 0xe4) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 0xe4)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 0xe4));
    }
    *(undefined4 *)(iVar6 + 0xe4) = 0;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0xe8) = 0xffffffff;
    fVar3 = FLOAT_8057621c;
    *(float *)(iVar6 + 0xec) = fVar2;
    fVar2 = FLOAT_80576204;
    *(float *)(iVar6 + 0xf0) = fVar3;
    *(float *)(iVar6 + 0xf4) = fVar2;
    *(undefined4 *)(iVar6 + 0xf8) = 0;
    if ((*(int **)(iVar6 + 0xfc) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 0xfc)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 0xfc));
    }
    *(undefined4 *)(iVar6 + 0xfc) = 0;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0x100) = 0xffffffff;
    fVar3 = FLOAT_8057621c;
    *(float *)(iVar6 + 0x104) = fVar2;
    fVar2 = FLOAT_80576204;
    *(float *)(iVar6 + 0x108) = fVar3;
    *(float *)(iVar6 + 0x10c) = fVar2;
    *(undefined4 *)(iVar6 + 0x110) = 0;
    if ((*(int **)(iVar6 + 0x114) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 0x114)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 0x114));
    }
    *(undefined4 *)(iVar6 + 0x114) = 0;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0x118) = 0xffffffff;
    fVar3 = FLOAT_8057621c;
    *(float *)(iVar6 + 0x11c) = fVar2;
    fVar2 = FLOAT_80576204;
    *(float *)(iVar6 + 0x120) = fVar3;
    *(float *)(iVar6 + 0x124) = fVar2;
    *(undefined4 *)(iVar6 + 0x128) = 0;
    if ((*(int **)(iVar6 + 0x144) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 0x144)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 0x144));
    }
    *(undefined4 *)(iVar6 + 0x144) = 0;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0x148) = 0xffffffff;
    fVar4 = FLOAT_8057621c;
    *(float *)(iVar6 + 0x14c) = fVar2;
    fVar3 = FLOAT_80576204;
    *(float *)(iVar6 + 0x150) = fVar4;
    fVar2 = FLOAT_805761f0;
    *(float *)(iVar6 + 0x154) = fVar3;
    fVar3 = FLOAT_80576220;
    *(undefined4 *)(iVar6 + 0x158) = 0;
    fVar4 = FLOAT_80576224;
    uVar1 = DAT_804890dc;
    uVar8 = DAT_804890d8;
    *(undefined4 *)(iVar6 + 0x174) = DAT_804890d4;
    *(undefined4 *)(iVar6 + 0x178) = uVar8;
    fVar5 = FLOAT_80576228;
    *(undefined4 *)(iVar6 + 0x17c) = uVar1;
    uVar1 = DAT_804890d0;
    uVar8 = DAT_804890cc;
    *(undefined4 *)(iVar6 + 0x15c) = DAT_804890c8;
    *(undefined4 *)(iVar6 + 0x160) = uVar8;
    *(undefined4 *)(iVar6 + 0x164) = uVar1;
    uVar8 = DAT_804890d0;
    uVar1 = DAT_804890cc;
    *(undefined4 *)(iVar6 + 0x168) = DAT_804890c8;
    *(undefined4 *)(iVar6 + 0x16c) = uVar1;
    *(undefined4 *)(iVar6 + 0x170) = uVar8;
    *(undefined4 *)(iVar6 + 0x180) = 0;
    *(float *)(iVar6 + 0x184) = fVar2;
    *(float *)(iVar6 + 0x188) = fVar2;
    *(float *)(iVar6 + 0x18c) = fVar2;
    *(float *)(iVar6 + 400) = fVar3;
    *(undefined4 *)(iVar6 + 0x1a4) = 0;
    *(undefined4 *)(iVar6 + 0x1a8) = 1;
    *(float *)(iVar6 + 0x194) = fVar4;
    *(undefined4 *)(iVar6 + 0x1ac) = 0;
    *(float *)(iVar6 + 0x20) = fVar5;
    *(undefined4 *)(iVar6 + 0x1a0) = 0;
    *(undefined4 *)(iVar6 + 0x19c) = 0;
    *(undefined4 *)(iVar6 + 0x1b4) = 0;
    *(undefined4 *)(iVar6 + 0x1b0) = 0;
    *(undefined4 *)(iVar6 + 0x1b8) = 0;
    *(undefined4 *)(iVar6 + 0x1bc) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x1c0) = 0xffffffff;
  }
  return CONCAT44(iVar6,uVar8);
}
