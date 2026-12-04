// ===== 80155d40 FUN_80155d40 =====

void FUN_80155d40(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  FUN_8000443c((int)param_3,0,0x4c);
  bVar1 = false;
  if ((DAT_805706e8 == 0) && (iVar2 = FUN_80091b10(-0x7fb8e130,0), iVar2 != 0)) {
    bVar1 = true;
  }
  iVar2 = 0;
  do {
    iVar5 = 0;
    do {
      if (bVar1) {
        puVar3 = FUN_801556d4(param_1,iVar2 + *param_2 * 3,iVar5 + param_2[1] * 3);
        param_3[*param_3 + 1] = (int)puVar3;
        if ((int *)param_3[*param_3 + 1] != (int *)0x0) {
          param_3[*param_3 + 10] = *(int *)param_3[*param_3 + 1];
        }
      }
      else {
        iVar4 = FUN_80155608(param_1,iVar2 + *param_2 * 3,iVar5 + param_2[1] * 3);
        param_3[*param_3 + 10] = iVar4;
      }
      if (param_3[*param_3 + 10] != 0) {
        *param_3 = *param_3 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return;
}
