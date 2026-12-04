// ===== 80042818 FUN_80042818 =====

undefined4 FUN_80042818(int param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  puVar6 = *(uint **)(param_1 + 0x2c);
  iVar3 = 0;
  uVar2 = param_2[4];
  iVar4 = uVar2 - (uVar2 / *puVar6) * *puVar6;
  uVar5 = puVar6[iVar4 * 2 + 1];
  do {
    if (uVar5 == 0) {
      return 0xffffffff;
    }
    iVar9 = puVar6[iVar4 * 2 + 2] + iVar3;
    if (*(uint *)(puVar6[iVar4 * 2 + 2] + iVar3) == uVar2) {
      iVar7 = *(int *)(iVar9 + 4);
      if (iVar7 < 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x28) * iVar7);
      }
      if (piVar8[4] == param_2[4]) {
        bVar1 = false;
        if ((((*piVar8 == *param_2) && (piVar8[1] == param_2[1])) && (piVar8[2] == param_2[2])) &&
           (piVar8[3] == param_2[3])) {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        return *(undefined4 *)(iVar9 + 4);
      }
    }
    iVar3 = iVar3 + 8;
    uVar5 = uVar5 - 1;
  } while( true );
}
