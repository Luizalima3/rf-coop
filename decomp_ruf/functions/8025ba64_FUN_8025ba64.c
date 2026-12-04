// ===== 8025ba64 FUN_8025ba64 =====

void FUN_8025ba64(int param_1,uint param_2,int param_3,undefined *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  if (param_2 < 2) {
    return;
  }
  uVar13 = (param_2 >> 1) + 1;
  iVar10 = param_1 + param_3 * (param_2 >> 1);
  iVar12 = uVar13 * param_3;
  iVar9 = param_1 + param_3 * (param_2 - 1);
  do {
    if (uVar13 < 2) {
      puVar2 = (undefined1 *)(iVar9 + -1);
      puVar4 = (undefined1 *)(iVar10 + -1);
      iVar6 = param_3 + 1;
      while (iVar6 = iVar6 + -1, iVar6 != 0) {
        uVar1 = puVar4[1];
        puVar4 = puVar4 + 1;
        *puVar4 = puVar2[1];
        puVar2 = puVar2 + 1;
        *puVar2 = uVar1;
      }
      param_2 = param_2 - 1;
      if (param_2 == 1) {
        return;
      }
      iVar9 = iVar9 - param_3;
    }
    else {
      iVar12 = iVar12 - param_3;
      iVar10 = iVar10 - param_3;
      uVar13 = uVar13 - 1;
    }
    iVar6 = param_1 + (iVar12 - param_3);
    uVar11 = uVar13;
    while (uVar11 << 1 <= param_2) {
      uVar11 = uVar11 * 2;
      iVar8 = param_1 + param_3 * (uVar11 - 1);
      if (uVar11 < param_2) {
        iVar3 = (*(code *)param_4)(iVar8,iVar8 + param_3);
        if (iVar3 < 0) {
          uVar11 = uVar11 + 1;
          iVar8 = iVar8 + param_3;
        }
      }
      iVar3 = (*(code *)param_4)(iVar6,iVar8);
      if (-1 < iVar3) break;
      iVar3 = iVar8 + -1;
      iVar5 = iVar6 + -1;
      iVar7 = param_3 + 1;
      while (iVar7 = iVar7 + -1, iVar6 = iVar8, iVar7 != 0) {
        uVar1 = *(undefined1 *)(iVar5 + 1);
        *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(iVar3 + 1);
        iVar5 = iVar5 + 1;
        *(undefined1 *)(iVar3 + 1) = uVar1;
        iVar3 = iVar3 + 1;
      }
    }
  } while( true );
}
