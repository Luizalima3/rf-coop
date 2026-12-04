// ===== 80083258 FUN_80083258 =====

void FUN_80083258(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  iVar2 = 0;
  uVar9 = 0;
  do {
    if (param_3 <= uVar9) {
      return;
    }
    iVar3 = param_2 + iVar2;
    iVar6 = 0;
    if (param_4 != 0) {
      uVar10 = param_4 >> 2;
      uVar1 = param_4;
      if (uVar10 != 0) {
        do {
          iVar4 = param_3 * iVar6 * 8;
          *(undefined1 *)(iVar3 + iVar4) = 0;
          iVar4 = iVar3 + iVar4;
          iVar7 = iVar6 + 2;
          *(undefined1 *)(iVar4 + 1) = 0;
          *(undefined1 *)(iVar4 + 2) = 0xe;
          *(undefined1 *)(iVar4 + 3) = 0;
          iVar8 = iVar6 + 3;
          *(undefined1 *)(iVar4 + 4) = 0;
          *(undefined1 *)(iVar4 + 5) = 1;
          *(undefined1 *)(iVar4 + 6) = 0;
          *(undefined1 *)(iVar4 + 7) = 0;
          puVar5 = (undefined1 *)(iVar3 + param_3 * (iVar6 + 1) * 8);
          *puVar5 = 0;
          iVar6 = iVar6 + 4;
          puVar5[1] = 0;
          puVar5[2] = 0xe;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 1;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5 = (undefined1 *)(iVar3 + param_3 * iVar7 * 8);
          iVar4 = param_3 * iVar8 * 8;
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0xe;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 1;
          puVar5[6] = 0;
          puVar5[7] = 0;
          iVar7 = iVar3 + iVar4;
          *(undefined1 *)(iVar3 + iVar4) = 0;
          *(undefined1 *)(iVar7 + 1) = 0;
          *(undefined1 *)(iVar7 + 2) = 0xe;
          *(undefined1 *)(iVar7 + 3) = 0;
          *(undefined1 *)(iVar7 + 4) = 0;
          *(undefined1 *)(iVar7 + 5) = 1;
          *(undefined1 *)(iVar7 + 6) = 0;
          *(undefined1 *)(iVar7 + 7) = 0;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        uVar1 = param_4 & 3;
        if (uVar1 == 0) goto LAB_800833a0;
      }
      do {
        iVar4 = param_3 * iVar6;
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 * 8;
        *(undefined1 *)(iVar3 + iVar4) = 0;
        iVar4 = iVar3 + iVar4;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0xe;
        *(undefined1 *)(iVar4 + 3) = 0;
        *(undefined1 *)(iVar4 + 4) = 0;
        *(undefined1 *)(iVar4 + 5) = 1;
        *(undefined1 *)(iVar4 + 6) = 0;
        *(undefined1 *)(iVar4 + 7) = 0;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
LAB_800833a0:
    uVar9 = uVar9 + 1;
    iVar2 = iVar2 + 8;
  } while( true );
}
