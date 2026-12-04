// ===== 803215f8 FUN_803215f8 =====

void FUN_803215f8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined2 param_5,
                 int *param_6,int *param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  int *piVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_80255a04();
  piVar10 = (int *)((ulonglong)uVar13 >> 0x20);
  puVar11 = (undefined2 *)uVar13;
  if (*piVar10 < 0x400) {
    uVar9 = *puVar11;
    uVar1 = *(undefined1 *)(puVar11 + 1);
    *(undefined1 *)(piVar10 + *piVar10 * 0xc + 1) = 0;
    uVar2 = *(undefined1 *)((int)puVar11 + 3);
    uVar3 = *(undefined1 *)(puVar11 + 2);
    uVar4 = *(undefined1 *)((int)puVar11 + 5);
    uVar5 = *(undefined1 *)(puVar11 + 3);
    uVar6 = *(undefined1 *)((int)puVar11 + 7);
    uVar7 = *(undefined1 *)(puVar11 + 4);
    *(undefined1 *)((int)piVar10 + *piVar10 * 0x30 + 5) = 0;
    uVar8 = *(undefined1 *)((int)puVar11 + 9);
    *(undefined2 *)((int)piVar10 + *piVar10 * 0x30 + 6) = param_5;
    iVar12 = *piVar10;
    *(undefined2 *)(piVar10 + iVar12 * 0xc + 2) = uVar9;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 10) = uVar1;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0xb) = uVar2;
    *(undefined1 *)(piVar10 + iVar12 * 0xc + 3) = uVar3;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0xd) = uVar4;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0xe) = uVar5;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0xf) = uVar6;
    *(undefined1 *)(piVar10 + iVar12 * 0xc + 4) = uVar7;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0x11) = uVar8;
    piVar10[*piVar10 * 0xc + 5] = param_3;
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
    piVar10[*piVar10 * 0xc + 6] = param_4;
    if (param_6 != (int *)0x0) {
      *(byte *)((int)piVar10 + *piVar10 * 0x30 + 5) =
           *(byte *)((int)piVar10 + *piVar10 * 0x30 + 5) | 1;
      iVar12 = *piVar10;
      piVar10[iVar12 * 0xc + 7] = *param_6;
      piVar10[iVar12 * 0xc + 8] = param_6[1];
      piVar10[iVar12 * 0xc + 9] = param_6[2];
    }
    if (param_7 != (int *)0x0) {
      *(byte *)((int)piVar10 + *piVar10 * 0x30 + 5) =
           *(byte *)((int)piVar10 + *piVar10 * 0x30 + 5) | 2;
      iVar12 = *piVar10;
      piVar10[iVar12 * 0xc + 10] = *param_7;
      piVar10[iVar12 * 0xc + 0xb] = param_7[1];
      piVar10[iVar12 * 0xc + 0xc] = param_7[2];
    }
    *piVar10 = *piVar10 + 1;
  }
  FUN_80255a50();
  return;
}
