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
