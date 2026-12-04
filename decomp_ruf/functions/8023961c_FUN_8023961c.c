// ===== 8023961c FUN_8023961c =====

undefined4
FUN_8023961c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            )

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_802392b8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       &LAB_802396f8);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_8022c2b0();
    while ((((iVar1 = param_9[3], iVar1 != 0 && (iVar1 != -1)) && (iVar1 != 10)) &&
           ((iVar1 != 3 ||
            (((((iVar1 = param_9[2], iVar1 != 4 && (iVar1 != 5)) &&
               ((iVar1 != 0xd && ((iVar1 != 0x21 && (iVar1 != 0x22)))))) && (iVar1 != 0x29)) &&
             (((iVar1 != 0x2a && (iVar1 != 0xf)) && (iVar1 != 0x25))))))))) {
      FUN_8022ffe4((int *)&DAT_805715a0);
    }
    FUN_8022c2d8();
    uVar2 = 0;
  }
  return uVar2;
}
