// ===== 802c731c FUN_802c731c =====

void FUN_802c731c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined **ppuVar4;
  
  iVar1 = *param_1;
  if (iVar1 == 1) {
    iVar1 = 0;
    ppuVar4 = &PTR_s_B_btn_00_80399728;
    do {
      if (((iVar1 < 1) || (6 < iVar1)) && (iVar1 != 9)) {
        uVar2 = (**(code **)(**(int **)(param_1[0x8e] + 0x10) + 0x3c))
                          (*(int **)(param_1[0x8e] + 0x10),*ppuVar4,1);
        piVar3 = (int *)(**(code **)(*(int *)param_1[0x94] + 0x4c))((int *)param_1[0x94],uVar2);
        (**(code **)(*piVar3 + 0x50))(piVar3,0);
      }
      else {
        uVar2 = (**(code **)(**(int **)(param_1[0x8e] + 0x10) + 0x3c))
                          (*(int **)(param_1[0x8e] + 0x10),*ppuVar4,1);
        piVar3 = (int *)(**(code **)(*(int *)param_1[0x94] + 0x4c))((int *)param_1[0x94],uVar2);
        (**(code **)(*piVar3 + 0x50))(piVar3,1);
      }
      iVar1 = iVar1 + 1;
      ppuVar4 = ppuVar4 + 1;
    } while (iVar1 < 10);
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      iVar1 = 0;
      ppuVar4 = &PTR_s_B_btn_00_80399728;
      do {
        if ((iVar1 < 2) || (iVar1 == 9)) {
          uVar2 = (**(code **)(**(int **)(param_1[0x8e] + 0x10) + 0x3c))
                            (*(int **)(param_1[0x8e] + 0x10),*ppuVar4,1);
          piVar3 = (int *)(**(code **)(*(int *)param_1[0x94] + 0x4c))((int *)param_1[0x94],uVar2);
          (**(code **)(*piVar3 + 0x50))(piVar3,1);
        }
        else {
          uVar2 = (**(code **)(**(int **)(param_1[0x8e] + 0x10) + 0x3c))
                            (*(int **)(param_1[0x8e] + 0x10),*ppuVar4,1);
          piVar3 = (int *)(**(code **)(*(int *)param_1[0x94] + 0x4c))((int *)param_1[0x94],uVar2);
          (**(code **)(*piVar3 + 0x50))(piVar3,0);
        }
        iVar1 = iVar1 + 1;
        ppuVar4 = ppuVar4 + 1;
      } while (iVar1 < 10);
    }
  }
  else if (iVar1 < 3) {
    iVar1 = 0;
    ppuVar4 = &PTR_s_B_btn_00_80399728;
    do {
      if ((iVar1 < 7) || (iVar1 == 9)) {
        uVar2 = (**(code **)(**(int **)(param_1[0x8e] + 0x10) + 0x3c))
                          (*(int **)(param_1[0x8e] + 0x10),*ppuVar4,1);
        piVar3 = (int *)(**(code **)(*(int *)param_1[0x94] + 0x4c))((int *)param_1[0x94],uVar2);
        (**(code **)(*piVar3 + 0x50))(piVar3,0);
      }
      else {
        uVar2 = (**(code **)(**(int **)(param_1[0x8e] + 0x10) + 0x3c))
                          (*(int **)(param_1[0x8e] + 0x10),*ppuVar4,1);
        piVar3 = (int *)(**(code **)(*(int *)param_1[0x94] + 0x4c))((int *)param_1[0x94],uVar2);
        (**(code **)(*piVar3 + 0x50))(piVar3,1);
      }
      iVar1 = iVar1 + 1;
      ppuVar4 = ppuVar4 + 1;
    } while (iVar1 < 10);
  }
  return;
}
