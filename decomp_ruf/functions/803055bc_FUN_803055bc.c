// ===== 803055bc FUN_803055bc =====

void FUN_803055bc(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 param_4,
                 int *param_5,int param_6,int param_7,uint param_8)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  int aiStack_38 [14];
  
  uVar5 = FUN_80255a00();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = *(int *)(*(int *)(iVar4 + 4) + 0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80301480(iVar1);
  }
  if ((uVar2 != 0) &&
     (piVar3 = (int *)FUN_80304038(*(int *)(iVar4 + 4),param_8), piVar3 != (int *)0x0)) {
    FUN_8030f178(aiStack_38,param_5);
    iVar4 = FUN_8030f208(aiStack_38,(undefined4 *)uVar5,param_6);
    if ((iVar4 != 0) && (iVar4 = FUN_8030f328(aiStack_38,param_3,param_6,param_7), iVar4 != 0)) {
      FUN_8030f440(aiStack_38,*param_3,param_4,piVar3);
    }
  }
  FUN_80255a4c();
  return;
}
