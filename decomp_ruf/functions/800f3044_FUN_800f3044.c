// ===== 800f3044 FUN_800f3044 =====

uint FUN_800f3044(int param_1,int param_2,undefined4 *param_3,int *param_4,uint *param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  
  if (*(int *)(param_1 + 0x208) == 0) {
    uVar3 = 0;
  }
  else {
    iVar9 = *(int *)(param_2 + 0x34);
    iVar7 = 0;
    for (iVar6 = 0; iVar6 < iVar9; iVar6 = iVar6 + 1) {
      iVar8 = *(int *)(param_2 + 0x38) + *(int *)(param_2 + 0x3c) * iVar6;
      if (*(short *)(*(char **)(iVar8 + 0x3c) + 0x68) == -1) {
        FUN_80042618((char *)&local_48,*(char **)(iVar8 + 0x3c));
        piVar4 = *(int **)(*(int *)(param_1 + 0x208) + 0x10);
        for (iVar2 = *(int *)(*(int *)(param_1 + 0x208) + 0xc); piVar5 = (int *)0x0, iVar2 != 0;
            iVar2 = iVar2 + -1) {
          if (piVar4[4] == local_38) {
            bVar1 = false;
            if ((((*piVar4 == local_48) && (piVar4[1] == local_44)) && (piVar4[2] == local_40)) &&
               (piVar4[3] == local_3c)) {
              bVar1 = true;
            }
          }
          else {
            bVar1 = false;
          }
          if (bVar1) {
            piVar5 = piVar4;
            break;
          }
          piVar4 = piVar4 + 0x19;
        }
        if (((piVar5 != (int *)0x0) &&
            (iVar2 = FUN_80031be0(*(int *)(param_1 + 0x70),(char *)(piVar5 + 5)), iVar2 != 0)) &&
           (*(int *)(iVar8 + 0x48) != 0)) {
          iVar2 = FUN_80031be0(*(int *)(param_1 + 0x70),(char *)(piVar5 + 5));
          iVar7 = iVar7 + 1;
          *param_5 = (uint)*(ushort *)(*(int *)(iVar2 + 0x3c) + 0x5e);
          *param_3 = piVar5;
          param_3 = param_3 + 1;
          *param_4 = iVar8;
          param_4 = param_4 + 1;
          if (1 < iVar7) {
            return 1;
          }
        }
      }
    }
    uVar3 = countLeadingZeros(iVar7 + -1);
    uVar3 = uVar3 >> 5;
  }
  return uVar3;
}
