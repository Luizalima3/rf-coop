// ===== 80270908 FUN_80270908 =====

undefined4 FUN_80270908(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  
  uVar7 = 0xfffffffc;
  FUN_8022c2b0();
  if (param_2 != 0) {
    if ((-1 < param_1) && (param_1 < 8)) {
      iVar4 = param_1 * 0x10;
      iVar2 = (&DAT_805032a0)[param_1 * 4];
      if (iVar2 != 0) {
        if ((iVar2 + 0x10U <= param_2) &&
           (param_2 <= (uint)(iVar2 + *(int *)(&DAT_805032a8 + iVar4)))) {
          piVar5 = (int *)(param_2 - 0x10);
          if (*(int *)(param_2 - 0x10) == -0x4541fffe) {
            piVar5 = *(int **)(param_2 - 8);
          }
          if (*piVar5 == -0x4541ffff) {
            *piVar5 = -0x45420000;
            piVar6 = *(int **)(&DAT_805032ac + iVar4);
            while (((piVar6 != (int *)0x0 && (piVar1 = (int *)piVar6[3], piVar1 != (int *)0x0)) &&
                   (piVar1 <= piVar5))) {
              piVar6 = piVar1;
            }
            if ((piVar6 == (int *)0x0) || (piVar5 <= piVar6)) {
              piVar5[3] = (int)*(int **)(&DAT_805032ac + iVar4);
              *(int **)(&DAT_805032ac + iVar4) = piVar5;
              piVar5[2] = 0;
              if (piVar5[3] != 0) {
                *(int **)(piVar5[3] + 8) = piVar5;
              }
            }
            else {
              piVar5[2] = (int)piVar6;
              piVar5[3] = piVar6[3];
              piVar6[3] = (int)piVar5;
              if (piVar5[3] != 0) {
                *(int **)(piVar5[3] + 8) = piVar5;
              }
            }
            if ((piVar5 != (int *)0x0) &&
               (iVar4 = piVar5[3], iVar4 == (int)piVar5 + piVar5[1] + 0x10)) {
              iVar2 = *(int *)(iVar4 + 0xc);
              piVar5[3] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar5;
              }
              piVar5[1] = *(int *)(iVar4 + 4) + piVar5[1] + 0x10;
            }
            iVar4 = piVar5[2];
            if ((iVar4 != 0) &&
               (iVar2 = *(int *)(iVar4 + 0xc), iVar2 == iVar4 + *(int *)(iVar4 + 4) + 0x10)) {
              iVar3 = *(int *)(iVar2 + 0xc);
              *(int *)(iVar4 + 0xc) = iVar3;
              if (iVar3 != 0) {
                *(int *)(iVar3 + 8) = iVar4;
              }
              *(int *)(iVar4 + 4) = *(int *)(iVar2 + 4) + *(int *)(iVar4 + 4) + 0x10;
            }
            uVar7 = 0;
          }
        }
        goto LAB_80270ad0;
      }
    }
    uVar7 = 0xfffffffc;
  }
LAB_80270ad0:
  FUN_8022c2d8();
  return uVar7;
}
