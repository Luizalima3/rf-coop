// ===== 8029150c FUN_8029150c =====

void FUN_8029150c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  char cVar1;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [6];
  undefined1 local_12;
  undefined1 local_11;
  
  if (param_10 == 0) {
    uVar2 = (uint)*(byte *)(param_9 + 0x16);
  }
  else {
    uVar2 = *(ushort *)(param_10 + 6) & 0xff;
  }
  FUN_8000443c((int)auStack_18,0,8);
  local_11 = (undefined1)uVar2;
  FUN_8028d2a4(auStack_18,(undefined1 *)(param_9 + 8));
  DAT_8053d955 = DAT_8053d955 + '\x01';
  FUN_80289b7c();
  uVar3 = FUN_8028d3a8(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
  if (*(byte *)(param_9 + 0x1b) == 0) {
    *(undefined1 *)(param_9 + 0x1a) = 1;
    (*DAT_8053d94c)(2,auStack_18);
  }
  else {
    cVar1 = FUN_802a312c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,7,
                         (uint)*(byte *)(param_9 + 0x1b),0,0,(ushort *)0x0,in_r9,in_r10);
    if (cVar1 == '\0') {
      *(undefined2 *)(param_9 + 0x10) = 2;
    }
    else {
      local_12 = 8;
      (*DAT_8053d94c)(2,auStack_18);
    }
  }
  *(undefined1 *)(param_9 + 0x19) = 0;
  return;
}
