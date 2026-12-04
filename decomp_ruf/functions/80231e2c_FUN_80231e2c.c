// ===== 80231e2c FUN_80231e2c =====

undefined4
FUN_80231e2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_8 [7];
  char local_1;
  
  puVar3 = auStack_8;
  iVar1 = FUN_80271868(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)s__shared2_sys_NANDBOOTINFO_80386c20,(int)puVar3);
  if ((iVar1 == 0) && (local_1 == '?')) {
    uVar2 = 1;
  }
  else {
    if ((iVar1 == 0) && (local_1 != '?')) {
      iVar1 = FUN_80270ff0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (uint *)s__shared2_sys_NANDBOOTINFO_80386c20,puVar3,param_11,param_12,
                           param_13,param_14,param_15,param_16);
      if (iVar1 != 0) {
        return 0;
      }
    }
    else if (iVar1 != -0xc) {
      return 0;
    }
    iVar1 = FUN_80270e54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__shared2_sys_NANDBOOTINFO_80386c20,0x3f,0);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
