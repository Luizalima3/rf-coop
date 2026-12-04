// ===== 801dd3b8 FUN_801dd3b8 =====

/* WARNING: Removing unreachable block (ram,0x801dd668) */
/* WARNING: Removing unreachable block (ram,0x801dd660) */
/* WARNING: Removing unreachable block (ram,0x801dd658) */
/* WARNING: Removing unreachable block (ram,0x801dd650) */
/* WARNING: Removing unreachable block (ram,0x801dd648) */
/* WARNING: Removing unreachable block (ram,0x801dd640) */
/* WARNING: Removing unreachable block (ram,0x801dd638) */
/* WARNING: Removing unreachable block (ram,0x801dd3f8) */
/* WARNING: Removing unreachable block (ram,0x801dd3f0) */
/* WARNING: Removing unreachable block (ram,0x801dd3e8) */
/* WARNING: Removing unreachable block (ram,0x801dd3e0) */
/* WARNING: Removing unreachable block (ram,0x801dd3d8) */
/* WARNING: Removing unreachable block (ram,0x801dd3d0) */
/* WARNING: Removing unreachable block (ram,0x801dd3c8) */

void FUN_801dd3b8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  iVar3 = FUN_80255a04();
  dVar6 = (double)FLOAT_80576200;
  dVar7 = (double)FLOAT_8057621c;
  dVar8 = (double)FLOAT_80576204;
  dVar9 = (double)FLOAT_805761f0;
  iVar5 = 0;
  dVar10 = (double)FLOAT_80576220;
  dVar11 = (double)FLOAT_80576224;
  dVar12 = (double)FLOAT_80576228;
  do {
    if (*(int *)(iVar3 + 0x1a8) != 0) {
      FUN_8006ff00(iVar3);
    }
    if (*(code **)(iVar3 + 0x1b0) != (code *)0x0) {
      (**(code **)(iVar3 + 0x1b0))(iVar3,*(undefined4 *)(iVar3 + 0x1b8));
    }
    if ((*(int **)(iVar3 + 0xe4) != (int *)0x0) &&
       (uVar4 = FUN_80320fe4(*(int **)(iVar3 + 0xe4)), uVar4 != 0)) {
      FUN_80157f30(*(int **)(iVar3 + 0xe4));
    }
    *(undefined4 *)(iVar3 + 0xe4) = 0;
    *(undefined4 *)(iVar3 + 0xe8) = 0xffffffff;
    *(float *)(iVar3 + 0xec) = (float)dVar6;
    *(float *)(iVar3 + 0xf0) = (float)dVar7;
    *(float *)(iVar3 + 0xf4) = (float)dVar8;
    *(undefined4 *)(iVar3 + 0xf8) = 0;
    if ((*(int **)(iVar3 + 0xfc) != (int *)0x0) &&
       (uVar4 = FUN_80320fe4(*(int **)(iVar3 + 0xfc)), uVar4 != 0)) {
      FUN_80157f30(*(int **)(iVar3 + 0xfc));
    }
    *(undefined4 *)(iVar3 + 0xfc) = 0;
    *(undefined4 *)(iVar3 + 0x100) = 0xffffffff;
    *(float *)(iVar3 + 0x104) = (float)dVar6;
    *(float *)(iVar3 + 0x108) = (float)dVar7;
    *(float *)(iVar3 + 0x10c) = (float)dVar8;
    *(undefined4 *)(iVar3 + 0x110) = 0;
    if ((*(int **)(iVar3 + 0x114) != (int *)0x0) &&
       (uVar4 = FUN_80320fe4(*(int **)(iVar3 + 0x114)), uVar4 != 0)) {
      FUN_80157f30(*(int **)(iVar3 + 0x114));
    }
    *(undefined4 *)(iVar3 + 0x114) = 0;
    *(undefined4 *)(iVar3 + 0x118) = 0xffffffff;
    *(float *)(iVar3 + 0x11c) = (float)dVar6;
    *(float *)(iVar3 + 0x120) = (float)dVar7;
    *(float *)(iVar3 + 0x124) = (float)dVar8;
    *(undefined4 *)(iVar3 + 0x128) = 0;
    if ((*(int **)(iVar3 + 0x144) != (int *)0x0) &&
       (uVar4 = FUN_80320fe4(*(int **)(iVar3 + 0x144)), uVar4 != 0)) {
      FUN_80157f30(*(int **)(iVar3 + 0x144));
    }
    *(undefined4 *)(iVar3 + 0x144) = 0;
    iVar5 = iVar5 + 1;
    *(undefined4 *)(iVar3 + 0x148) = 0xffffffff;
    *(float *)(iVar3 + 0x14c) = (float)dVar6;
    *(float *)(iVar3 + 0x150) = (float)dVar7;
    *(float *)(iVar3 + 0x154) = (float)dVar8;
    *(undefined4 *)(iVar3 + 0x158) = 0;
    uVar2 = DAT_804890dc;
    uVar1 = DAT_804890d8;
    *(undefined4 *)(iVar3 + 0x174) = DAT_804890d4;
    *(undefined4 *)(iVar3 + 0x178) = uVar1;
    *(undefined4 *)(iVar3 + 0x17c) = uVar2;
    uVar2 = DAT_804890d0;
    uVar1 = DAT_804890cc;
    *(undefined4 *)(iVar3 + 0x15c) = DAT_804890c8;
    *(undefined4 *)(iVar3 + 0x160) = uVar1;
    *(undefined4 *)(iVar3 + 0x164) = uVar2;
    uVar2 = DAT_804890d0;
    uVar1 = DAT_804890cc;
    *(undefined4 *)(iVar3 + 0x168) = DAT_804890c8;
    *(undefined4 *)(iVar3 + 0x16c) = uVar1;
    *(undefined4 *)(iVar3 + 0x170) = uVar2;
    *(undefined4 *)(iVar3 + 0x180) = 0;
    *(float *)(iVar3 + 0x184) = (float)dVar9;
    *(float *)(iVar3 + 0x188) = (float)dVar9;
    *(float *)(iVar3 + 0x18c) = (float)dVar9;
    *(float *)(iVar3 + 400) = (float)dVar10;
    *(undefined4 *)(iVar3 + 0x1a4) = 0;
    *(undefined4 *)(iVar3 + 0x1a8) = 1;
    *(float *)(iVar3 + 0x194) = (float)dVar11;
    *(undefined4 *)(iVar3 + 0x1ac) = 0;
    *(float *)(iVar3 + 0x20) = (float)dVar12;
    *(undefined4 *)(iVar3 + 0x1a0) = 0;
    *(undefined4 *)(iVar3 + 0x19c) = 0;
    *(undefined4 *)(iVar3 + 0x1b4) = 0;
    *(undefined4 *)(iVar3 + 0x1b0) = 0;
    *(undefined4 *)(iVar3 + 0x1b8) = 0;
    *(undefined4 *)(iVar3 + 0x1bc) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x1c0) = 0xffffffff;
    iVar3 = iVar3 + 0x1c4;
  } while (iVar5 < 0x80);
  FUN_80255a50();
  return;
}
