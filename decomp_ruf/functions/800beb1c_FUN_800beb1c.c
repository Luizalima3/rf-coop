// ===== 800beb1c FUN_800beb1c =====

void FUN_800beb1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar13;
  undefined4 uStack_7c;
  int local_78 [22];
  
  puVar6 = &uStack_7c;
  puVar5 = (undefined4 *)0x80338564;
  iVar12 = 10;
  do {
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    uVar2 = *puVar5;
    puVar6[1] = *puVar1;
    puVar6 = puVar6 + 2;
    *puVar6 = uVar2;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  piVar10 = local_78;
  iVar8 = 0;
  iVar12 = 0;
  piVar9 = param_9;
  do {
    piVar3 = (int *)FUN_80057a90();
    uVar2 = 0;
    piVar7 = (int *)0x0;
    uVar13 = FUN_80050edc(piVar3,*piVar10,0);
    *piVar9 = (int)((ulonglong)uVar13 >> 0x20);
    FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar13,
                 uVar2,piVar7,in_r7,in_r8,in_r9,in_r10);
    iVar4 = FUN_800bec64((int)param_9,*piVar9,iVar8);
    piVar3 = (int *)FUN_800545e4();
    uVar2 = 0;
    piVar7 = (int *)0x0;
    uVar13 = FUN_80050edc(piVar3,piVar10[1],0);
    piVar9[1] = (int)((ulonglong)uVar13 >> 0x20);
    FUN_80050b14(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                 (int)uVar13,uVar2,piVar7,in_r7,in_r8,in_r9,in_r10);
    FUN_800bed54((int)param_9,piVar9[1],iVar8);
    iVar11 = piVar9[1];
    piVar3 = (int *)FUN_800545e4();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        FUN_80040e98(*piVar3,iVar11);
      }
      else {
        FUN_80094ec0((int)(piVar3 + 9),iVar11);
      }
    }
    else {
      FUN_80040e98(*piVar3,iVar11);
    }
    iVar12 = iVar12 + 1;
    piVar9[1] = 0;
    iVar8 = iVar8 + iVar4;
    piVar10 = piVar10 + 2;
    piVar9 = piVar9 + 2;
  } while (iVar12 < 10);
  return;
}
