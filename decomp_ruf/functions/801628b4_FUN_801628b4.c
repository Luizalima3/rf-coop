// ===== 801628b4 FUN_801628b4 =====

void FUN_801628b4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + param_2 * 4;
  if (*(int *)(iVar3 + 4) != 0) {
    FUN_80163c10(*(int *)(iVar3 + 4));
    FUN_80163c10(*(int *)(iVar3 + 4));
    iVar2 = *(int *)(iVar3 + 4);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar2);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar2);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar2);
      }
    }
    *(undefined4 *)(iVar3 + 4) = 0;
  }
  return;
}
