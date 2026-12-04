// ===== 800a11f0 FUN_800a11f0 =====

void FUN_800a11f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  char local_28 [4];
  int local_24;
  char cStack_20;
  char local_1f;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  uVar1 = FUN_800a0720(&cStack_20,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_18 == 0) {
      cVar2 = (*(code *)*param_1)(local_28,&local_24,local_1c,0,param_1[4]);
      if (cVar2 != '\0') {
        if ((local_24 < local_14) && ((local_28[0] != '\0' || (-1 < local_24)))) {
          local_24 = local_14;
        }
        (*(code *)param_1[1])(local_1c,0,1,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(&local_24,(int)local_1f,local_1c,local_18,param_1[4]);
      if (cVar2 != '\0') {
        if (local_14 <= local_24) {
          local_14 = local_24;
        }
        (*(code *)param_1[3])(local_1c,local_18,(int)local_1f,local_14,param_1[4]);
      }
    }
  }
  return;
}
