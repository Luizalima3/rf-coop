// ===== 8029e894 FUN_8029e894 =====

undefined4
FUN_8029e894(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  int *in_r10;
  undefined8 uVar2;
  undefined2 local_118 [2];
  undefined1 local_114;
  undefined1 local_113;
  int local_110;
  undefined2 uStack_10c;
  undefined2 local_10a;
  undefined2 local_108;
  undefined1 local_102;
  
  local_110 = 0;
  local_118[0] = 0x1002;
  uVar1 = FUN_802b24c0(&uStack_10c,&local_110);
  if ((uVar1 & 0xffff) != 0) {
    FUN_8000443c((int)&local_10a,0,0xfa);
    local_10a = 0xf;
    local_108 = 1;
    local_102 = 1;
    uVar1 = FUN_802b2160(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_10a,
                         &local_110);
    if ((uVar1 & 0xffff) != 0) {
      return 0;
    }
  }
  uVar2 = FUN_802b31d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_110,5,1
                       ,local_118,in_r7,in_r8,in_r9,in_r10);
  local_114 = 0;
  local_113 = 1;
  FUN_802b2e38(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_110,0x8001,1,2,
               (int *)&local_114,in_r8,in_r9,in_r10);
  return 1;
}
