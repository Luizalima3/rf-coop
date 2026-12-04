// ===== 80271fdc FUN_80271fdc =====

void FUN_80271fdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,uint *param_10,char *param_11,uint *param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  uint uStackY_21c;
  undefined4 in_stack_fffffde8;
  uint auStack_198 [32];
  char acStack_118 [128];
  char local_98 [140];
  
  iVar1 = FUN_802550d4((int)param_11);
  if (iVar1 == 0) {
    FUN_8025bd34(param_9,param_10);
  }
  else {
    uVar2 = FUN_80271f08(local_98,acStack_118,param_11);
    iVar1 = FUN_8025beb0((uint *)local_98,(uint *)&DAT_80570c4c);
    if (iVar1 == 0) {
      FUN_80271fdc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   acStack_118,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      iVar1 = FUN_8025beb0((uint *)local_98,(uint *)&DAT_80570c50);
      if (iVar1 == 0) {
        uVar2 = FUN_80271e34((undefined1 *)auStack_198,(char *)param_10);
        FUN_80271fdc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     auStack_198,acStack_118,param_12,param_13,param_14,param_15,param_16);
      }
      else if (local_98[0] == '\0') {
        FUN_8025bd34(param_9,param_10);
      }
      else {
        iVar1 = FUN_8025beb0(param_10,(uint *)&DAT_80570c44);
        if (iVar1 == 0) {
          uVar2 = FUN_8025b994(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)(auStack_198 + -0x20),&DAT_80570c54,local_98,param_12,param_13,
                               param_14,param_15,param_16,in_stack_fffffde8);
        }
        else {
          param_12 = (uint *)local_98;
          uVar2 = FUN_8025b994(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)(auStack_198 + -0x20),&DAT_80570c58,param_10,param_12,param_13,
                               param_14,param_15,param_16,in_stack_fffffde8);
        }
        FUN_80271fdc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     auStack_198 + -0x20,acStack_118,param_12,param_13,param_14,param_15,param_16);
      }
    }
  }
  return;
}
