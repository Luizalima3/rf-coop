// ===== 80301544 FUN_80301544 =====

void FUN_80301544(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint local_268;
  uint local_264;
  undefined4 local_260 [2];
  char *local_258;
  undefined4 uStack_250;
  int local_24c;
  undefined4 local_248;
  undefined4 uStack_238;
  char *local_234;
  int local_230;
  char acStack_220 [256];
  char acStack_120 [288];
  
  uVar4 = FUN_80255a04();
  piVar1 = (int *)((ulonglong)uVar4 >> 0x20);
  iVar2 = FUN_80302578(piVar1[1],(uint)uVar4,local_260);
  if (iVar2 != 0) {
    if (local_258 == (char *)0x0) {
      iVar2 = FUN_80302678(piVar1[1],(uint)uVar4,0,&local_268);
      if (((iVar2 != 0) && (iVar2 = FUN_80302130(piVar1[1],local_268,&uStack_238), iVar2 != 0)) &&
         (iVar2 = FUN_80302240(piVar1[1],local_268,local_264,&uStack_250), iVar2 != 0)) {
        if (local_234 == (char *)0x0) {
          (**(code **)(*piVar1 + 0x18))(piVar1,param_3,param_4,local_230 + local_24c,local_248);
        }
        else {
          if (*local_234 != '/') {
            iVar2 = FUN_802550d4((int)local_234);
            iVar3 = FUN_802550d4((int)(piVar1 + 2));
            if (0xff < (uint)(iVar2 + iVar3)) goto LAB_80301754;
            FUN_8025bdf4((int)acStack_220,(int)(piVar1 + 2),iVar3 + 1);
            FUN_8025be64((int)acStack_220,(int)local_234,iVar2 + 1);
            local_234 = acStack_220;
          }
          (**(code **)(*piVar1 + 0x1c))
                    (piVar1,param_3,param_4,local_234,local_230 + local_24c,local_248);
        }
      }
    }
    else {
      if (*local_258 != '/') {
        iVar2 = FUN_802550d4((int)local_258);
        iVar3 = FUN_802550d4((int)(piVar1 + 2));
        if (0xff < (uint)(iVar2 + iVar3)) goto LAB_80301754;
        FUN_8025bdf4((int)acStack_120,(int)(piVar1 + 2),iVar3 + 1);
        FUN_8025be64((int)acStack_120,(int)local_258,iVar2 + 1);
        local_258 = acStack_120;
      }
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_3,param_4,local_258,0,local_260[0]);
    }
  }
LAB_80301754:
  FUN_80255a50();
  return;
}
