// ===== 800a10d0 FUN_800a10d0 =====

void FUN_800a10d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 auStack_28 [4];
  uint local_24;
  uint local_20 [2];
  char cStack_18;
  char local_17;
  undefined4 local_14;
  int local_10;
  uint local_c;
  
  uVar1 = FUN_800a0720(&cStack_18,param_1,param_2,param_3);
  if (((char)uVar1 != '\0') && (local_c != 0)) {
    if (local_10 == 0) {
      cVar2 = (*(code *)*param_1)(auStack_28,&local_24,local_14,0,param_1[4]);
      if (cVar2 != '\0') {
        local_24 = local_24 - (local_24 / local_c) * local_c;
        (*(code *)param_1[1])(local_14,0,0,local_24,param_1[4]);
      }
    }
    else {
      cVar2 = (*(code *)param_1[2])(local_20,(int)local_17,local_14,local_10,param_1[4]);
      if (cVar2 != '\0') {
        local_c = local_20[0] - (local_20[0] / local_c) * local_c;
        (*(code *)param_1[3])(local_14,local_10,(int)local_17,local_c,param_1[4]);
      }
    }
  }
  return;
}
