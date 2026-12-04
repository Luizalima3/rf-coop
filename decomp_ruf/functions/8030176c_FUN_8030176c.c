// ===== 8030176c FUN_8030176c =====

void FUN_8030176c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_138;
  char *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  char acStack_120 [288];
  
  uVar4 = FUN_80255a04();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  iVar2 = FUN_80302130(piVar1[1],(uint)uVar4,&uStack_138);
  if (iVar2 != 0) {
    if (local_134 == (char *)0x0) {
      (**(code **)(*piVar1 + 0x18))(piVar1,param_3,param_4,local_130,local_12c);
    }
    else {
      if (*local_134 != '/') {
        iVar2 = FUN_802550d4((int)local_134);
        iVar3 = FUN_802550d4((int)(piVar1 + 2));
        if (0xff < (uint)(iVar2 + iVar3)) goto LAB_8030186c;
        FUN_8025bdf4((int)acStack_120,(int)(piVar1 + 2),iVar3 + 1);
        FUN_8025be64((int)acStack_120,(int)local_134,iVar2 + 1);
        local_134 = acStack_120;
      }
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_3,param_4,local_134,local_130,local_12c);
    }
  }
LAB_8030186c:
  FUN_80255a50();
  return;
}
