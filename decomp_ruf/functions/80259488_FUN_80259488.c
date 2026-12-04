// ===== 80259488 FUN_80259488 =====

void FUN_80259488(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined1 *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  puVar7 = (undefined1 *)(param_2 + -1);
  uVar4 = -param_1 & 3;
  puVar1 = (undefined1 *)(param_1 + -1);
  if (uVar4 != 0) {
    param_3 = param_3 - uVar4;
    do {
      puVar7 = puVar7 + 1;
      uVar4 = uVar4 - 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar7;
    } while (uVar4 != 0);
  }
  uVar10 = (uint)(puVar7 + 1) & 3;
  uVar4 = param_3 >> 3;
  uVar11 = (int)(puVar7 + 1) * 8 & 0x18;
  uVar3 = *(uint *)(puVar7 + (1 - uVar10));
  iVar12 = 0x20 - uVar11;
  puVar6 = (uint *)(puVar1 + -3);
  puVar9 = (uint *)(puVar7 + (1 - uVar10));
  do {
    puVar8 = puVar9;
    puVar5 = puVar6;
    uVar2 = puVar8[1];
    uVar4 = uVar4 - 1;
    puVar5[1] = uVar3 << uVar11 | uVar2 >> iVar12;
    puVar9 = puVar8 + 2;
    uVar3 = *puVar9;
    puVar6 = puVar5 + 2;
    *puVar6 = uVar2 << uVar11 | uVar3 >> iVar12;
  } while (uVar4 != 0);
  if ((param_3 & 4) != 0) {
    puVar9 = puVar8 + 3;
    puVar6 = puVar5 + 3;
    *puVar6 = uVar3 << uVar11 | *puVar9 >> iVar12;
  }
  uVar4 = param_3 & 3;
  puVar7 = (undefined1 *)((int)puVar6 + 3);
  if (uVar4 == 0) {
    return;
  }
  puVar1 = (undefined1 *)((int)puVar9 + (3 - (4 - uVar10)));
  do {
    puVar1 = puVar1 + 1;
    uVar4 = uVar4 - 1;
    puVar7 = puVar7 + 1;
    *puVar7 = *puVar1;
  } while (uVar4 != 0);
  return;
}
