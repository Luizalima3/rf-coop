// ===== 8003cb58 FUN_8003cb58 =====

undefined4
FUN_8003cb58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar4;
  ushort uVar3;
  uint uVar1;
  undefined4 uVar2;
  
  cVar4 = FUN_8003cf20();
  if ((cVar4 == '\x01') && (uVar3 = FUN_8023f56c(), uVar3 != 0)) {
    uVar1 = FUN_8023f50c();
    if (uVar1 != 2) {
      FUN_8003caf0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
