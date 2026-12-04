// ===== 80290ecc FUN_80290ecc =====

void FUN_80290ecc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined1 local_18 [16];
  
  if (DAT_8053d94c != (code *)0x0) {
    if (DAT_8053d955 == '\0') {
      local_18[0] = 0;
      cVar2 = FUN_802a2d8c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           0x80540000,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                          );
      if (cVar2 != '\0') {
        local_18[0] = 6;
      }
      uVar3 = 0;
      do {
        FUN_8028d9f0((int *)(&DAT_8053d73c + (uVar3 & 0xff) * 0x20));
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x10);
      FUN_8028d9f0(&DAT_8053d950);
      (*DAT_8053d94c)(1,local_18);
      FUN_8000443c(-0x7fac28d8,0,0x230);
    }
    else {
      uVar3 = 0;
      DAT_8053d956 = 1;
      do {
        iVar1 = (uVar3 & 0xff) * 0x20;
        if ((&DAT_8053d754)[iVar1] == '\x03') {
          param_1 = FUN_80292870(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 &DAT_8053d738 + iVar1,0x1701,0,param_12,param_13,param_14,param_15,
                                 param_16);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x10);
    }
  }
  return;
}
