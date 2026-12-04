// ===== 802bf6ac FUN_802bf6ac =====

void FUN_802bf6ac(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [76];
  
  uVar8 = FUN_802559f8();
  piVar1 = (int *)((ulonglong)uVar8 >> 0x20);
  piVar6 = (int *)0x0;
  uVar7 = extraout_f1;
  for (uVar5 = 0; uVar5 < *(ushort *)(piVar1 + 4); uVar5 = uVar5 + 1) {
    iVar2 = FUN_802d7bcc(piVar1 + 2,uVar5 & 0xffff);
    iVar3 = (**(code **)(**(int **)(iVar2 + 4) + 0x48))
                      (uVar7,param_2,*(int **)(iVar2 + 4),(int)uVar8,param_5,param_6,param_7,param_8
                      );
    if ((iVar3 != 0) && (iVar3 = (**(code **)(**(int **)(iVar2 + 4) + 0x4c))(), iVar3 != 0)) {
      piVar6 = *(int **)(iVar2 + 4);
    }
  }
  if (piVar6 != (int *)0x0) {
    if (param_5 != 0) {
      (**(code **)(*piVar6 + 0x3c))(piVar6,param_5,auStack_4c);
      uVar4 = (**(code **)(*piVar6 + 0x20))(piVar6);
      (**(code **)(*piVar1 + 0x34))(piVar1,uVar4,0,param_8);
    }
    if (param_7 != 0) {
      (**(code **)(*piVar6 + 0x3c))(piVar6,param_7,auStack_58);
      uVar4 = (**(code **)(*piVar6 + 0x20))(piVar6);
      (**(code **)(*piVar1 + 0x34))(piVar1,uVar4,5,param_8);
    }
  }
  FUN_80255a44();
  return;
}
