// ===== 8009b240 FUN_8009b240 =====

undefined4 FUN_8009b240(undefined4 *param_1)

{
  char cVar2;
  undefined4 uVar1;
  
  if ((param_1[0x14] & 1) != 0) {
    cVar2 = (*(code *)param_1[6])(param_1[0x15],param_1[0x12]);
    if (cVar2 != '\0') {
      (*(code *)param_1[7])(param_1[0x15],param_1[0x12]);
      param_1[0x15] = 0;
      param_1[0x14] = param_1[0x14] & 0xfffffffe;
      uVar1 = FUN_8009ad30(param_1,(char *)param_1[0x17]);
      if ((char)uVar1 != '\0') {
        FUN_8009c068((int)param_1,param_1[0x17]);
        param_1[0x16] = 0;
        param_1[0x14] = param_1[0x14] & 0xfffffffb;
        param_1[0x17] = 0;
      }
    }
  }
  return 1;
}
