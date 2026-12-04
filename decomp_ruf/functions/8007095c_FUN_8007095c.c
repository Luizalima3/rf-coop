// ===== 8007095c FUN_8007095c =====

void FUN_8007095c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  piVar3 = (int *)((ulonglong)uVar5 >> 0x20);
  iVar4 = FUN_800bede4(-0x7fb8d0b8,(int)uVar5);
  piVar3[0x1c] = iVar4;
  piVar3[0x1d] = (int)uVar5;
  (**(code **)(*piVar3 + 0x1c))(piVar3,param_3);
  iVar4 = *param_4;
  iVar1 = param_4[1];
  iVar2 = param_4[2];
  piVar3[4] = iVar4;
  piVar3[5] = iVar1;
  piVar3[6] = iVar2;
  piVar3[10] = piVar3[1];
  piVar3[0xb] = piVar3[2];
  piVar3[0xc] = piVar3[3];
  piVar3[0xd] = iVar4;
  piVar3[0xe] = iVar1;
  piVar3[0xf] = iVar2;
  *(undefined1 *)(piVar3 + 0x1e) = param_5;
  *(undefined1 *)((int)piVar3 + 0x79) = param_6;
  FUN_80255a54();
  return;
}
