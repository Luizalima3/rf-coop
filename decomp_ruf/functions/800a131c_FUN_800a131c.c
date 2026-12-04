// ===== 800a131c FUN_800a131c =====

void FUN_800a131c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  char local_28 [4];
  uint local_24;
  uint local_20 [2];
  char cStack_18;
  char local_17;
  undefined4 local_14;
  int local_10;
  uint local_c;
  
  uVar1 = FUN_800a0720(&cStack_18,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_10 == 0) {
      cVar2 = (*(code *)*param_1)(local_28,&local_24,local_14,0,param_1[4]);
      if (cVar2 != '\0') {
        if (local_28[0] == '\0') {
          if (local_24 < local_c) {
            local_24 = local_c;
          }
        }
        else if (((int)local_24 < 0) || (local_24 < local_c)) {
          local_24 = local_c;
        }
        (*(code *)param_1[1])(local_14,0,0,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(local_20,(int)local_17,local_14,local_10,param_1[4]);
      if (cVar2 != '\0') {
        if (local_c <= local_20[0]) {
          local_c = local_20[0];
        }
        (*(code *)param_1[3])(local_14,local_10,(int)local_17,local_c,param_1[4]);
      }
    }
  }
  return;
}
