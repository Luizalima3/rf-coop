// ===== 80089228 FUN_80089228 =====

void FUN_80089228(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  iVar1 = FUN_80037914(param_2);
  iVar9 = *(int *)(iVar1 + 8);
  iVar8 = 0;
  iVar7 = 0;
  while (iVar8 < iVar9) {
    piVar2 = (int *)FUN_80083e38();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[6] = 0;
      puVar3[5] = 0;
      puVar3[4] = 0xffffffff;
      puVar3[7] = 1;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
    }
    uVar6 = 0;
    iVar5 = 0;
    iVar4 = iVar8;
    puVar10 = puVar3;
    do {
      iVar8 = iVar4 + 1;
      piVar2 = (int *)FUN_80037988(iVar1,iVar4);
      iVar4 = *piVar2;
      if (iVar4 == 0x48584842) {
        uVar6 = uVar6 | 1;
        iVar4 = FUN_8003b444((int)piVar2);
        puVar3[1] = iVar4;
      }
      else if (iVar4 < 0x48584842) {
        if (iVar4 == 0x48584742) {
          uVar6 = uVar6 | 2;
          iVar4 = FUN_80038ce4((int)piVar2);
          puVar3[2] = iVar4;
        }
        else if ((iVar4 < 0x48584742) && (iVar4 == 0x48584142)) {
          uVar6 = uVar6 | 1 << iVar5 + 3;
          iVar4 = FUN_80031edc((int)piVar2);
          puVar10[8] = iVar4;
          puVar10 = puVar10 + 1;
          iVar5 = iVar5 + 1;
        }
      }
      else if (iVar4 == 0x48584d42) {
        uVar6 = uVar6 | 4;
        iVar4 = FUN_8003e048((int)piVar2);
        puVar3[3] = iVar4;
      }
      iVar4 = iVar8;
    } while ((uVar6 & 7) != 7);
    puVar3[4] = iVar7;
    iVar7 = iVar7 + 1;
    FUN_8007b03c((int *)(param_1 + 0x524),puVar3);
  }
  return;
}
