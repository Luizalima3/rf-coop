// ===== 80290fd0 FUN_80290fd0 =====

void FUN_80290fd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  char cVar1;
  uint uVar2;
  undefined1 local_18 [16];
  
  local_18[0] = 0;
  cVar1 = FUN_802a2d8c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (cVar1 != '\0') {
    local_18[0] = 6;
  }
  uVar2 = 0;
  do {
    FUN_8028d9f0((int *)(&DAT_8053d73c + (uVar2 & 0xff) * 0x20));
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  FUN_8028d9f0(&DAT_8053d950);
  (*DAT_8053d94c)(1,local_18);
  FUN_8000443c(-0x7fac28d8,0,0x230);
  return;
}
