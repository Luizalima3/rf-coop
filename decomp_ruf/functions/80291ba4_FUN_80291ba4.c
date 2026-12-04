// ===== 80291ba4 FUN_80291ba4 =====

void FUN_80291ba4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,uint param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 extraout_r4;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar7;
  undefined1 local_18 [4];
  char local_14;
  byte bStack_13;
  undefined1 auStack_10 [6];
  undefined1 local_a;
  undefined1 local_9;
  
  uVar5 = 3;
  uVar4 = *(uint *)(param_10 + 8);
  if (*(char *)(param_9 + 0x17) != '\0') {
    uVar5 = 0xd;
  }
  bStack_13 = *(byte *)(param_9 + 0x16);
  uVar2 = (uint)bStack_13;
  local_14 = (char)*(undefined4 *)(param_10 + 8);
  if (((((uVar4 & 0x700) == 0) && (uVar4 != 0xf)) && (uVar4 != 0xe)) &&
     (*(char *)(param_9 + 0x1a) != '\0')) {
    FUN_80289b8c();
    FUN_8028d46c(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
    DAT_8053d955 = DAT_8053d955 + -1;
    *(undefined1 *)(param_9 + 0x1a) = 0;
    if (local_14 != '\0') {
      local_14 = '\x06';
    }
    puVar3 = &DAT_8053d728;
    uVar6 = (*DAT_8053d94c)(uVar5,&local_14);
    uVar7 = extraout_f1_00;
    if (*(char *)(param_9 + 0x17) != '\0') {
      FUN_802a3000(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)*(byte *)(param_9 + 0x16),(int)uVar6,puVar3,uVar4,param_13,param_14,
                   param_15,param_16);
      uVar6 = FUN_80292f00(param_9);
      uVar7 = extraout_f1_01;
    }
    uVar6 = FUN_80293090(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar6 >> 0x20),(int)uVar6,(uint)puVar3,uVar4,param_13,
                         param_14,param_15,param_16);
    *(undefined1 *)(param_9 + 0x17) = 0;
    *(undefined2 *)(param_9 + 0x10) = 0;
    if ((DAT_8053d955 == '\0') && (DAT_8053d956 != '\0')) {
      local_18[0] = 0;
      cVar1 = FUN_802a2d8c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_8053d728,0,puVar3,uVar4,param_13,param_14,param_15,param_16);
      if (cVar1 != '\0') {
        local_18[0] = 6;
      }
      uVar4 = 0;
      do {
        FUN_8028d9f0((int *)(&DAT_8053d73c + (uVar4 & 0xff) * 0x20));
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x10);
      FUN_8028d9f0(&DAT_8053d950);
      (*DAT_8053d94c)(1,local_18);
      FUN_8000443c(-0x7fac28d8,0,0x230);
    }
  }
  else {
    local_9 = *(undefined1 *)(param_9 + 0x16);
    local_a = 6;
    if (uVar4 == 0xf) {
      local_a = 0xc;
    }
    uVar6 = FUN_8028d2a4(auStack_10,(undefined1 *)(param_9 + 8));
    FUN_802a326c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (uint)*(byte *)(param_9 + 0x16),extraout_r4,uVar2,uVar4,param_13,param_14,param_15,
                 param_16);
    puVar3 = &DAT_8053d728;
    uVar6 = (*DAT_8053d94c)(2,auStack_10);
    FUN_80293090(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar6 >> 0x20),(int)uVar6,(uint)puVar3,uVar4,param_13,param_14,
                 param_15,param_16);
  }
  return;
}
