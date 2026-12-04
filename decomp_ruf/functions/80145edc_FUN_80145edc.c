// ===== 80145edc FUN_80145edc =====

undefined4
FUN_80145edc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  double dVar5;
  undefined8 uVar6;
  float local_28;
  float local_24;
  float local_20;
  
  FUN_8019be38((int)param_9);
  if (param_9[0x288] == 0) {
    if (param_9[0x44] != 0) {
      param_9[0x283] = 0x21;
      uVar3 = countLeadingZeros(param_9[0x282] + -5);
      param_9[0x282] = 0x21;
      param_9[0x284] = 0x21;
      param_9[0x285] = 0;
      iVar1 = FUN_80146460((int)param_9);
      if (iVar1 == 0) {
        param_10 = 0;
        FUN_800bf1d4((double)FLOAT_805745d0,param_9,1,0);
        param_9[0x27] = param_9[0x27] & 0xfbffffff;
      }
      else {
        DAT_80488d68 = 0;
        dVar5 = (double)FLOAT_805745d0;
        param_9[0x288] = 1;
        uVar6 = (**(code **)(*param_9 + 0x54))(dVar5,param_9,0x32,1,0);
        uVar4 = 0;
        if (uVar3 >> 5 != 0) {
          uVar4 = (&DAT_8049f7cf)[(param_9[0x170] + -0x1f8) * 0x14];
        }
        FUN_8014278c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805706e8,
                     *(char *)((int)param_9 + 0xa43),uVar4);
        dVar5 = (double)FUN_8008a2fc((double)(float)param_9[0x28c],(double)(float)param_9[0x28e],
                                     (double)FLOAT_805745d4,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,
                                     param_9 + 0x2f,1);
        param_9[0x28d] = (int)(float)dVar5;
        FUN_8019fc4c(param_9,0x3c,param_9 + 0x28c,&DAT_804890c8);
        (**(code **)(*param_9 + 0xbc))(param_9,0xc0a,param_9 + 0x28c);
        if ((DAT_80492c58 & 0x40) != 0) {
          local_20 = FLOAT_805745d8;
          local_24 = FLOAT_805745d8;
          local_28 = FLOAT_805745d8;
          FUN_8019fbdc(param_9,&local_28);
          piVar2 = FUN_800d7768(0xc1,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
          param_9[0x28f] = (int)piVar2;
        }
      }
    }
  }
  else {
    FUN_801462d8(param_9);
    iVar1 = FUN_80142864();
    if (iVar1 == 7) {
      FUN_801465c4((int)param_9,1);
      FUN_800c4b50(param_9);
      param_10 = 0;
      FUN_801427f4();
    }
    else if (iVar1 != param_9[0x289]) {
      param_9[0x289] = iVar1;
      FUN_80146114(param_9);
    }
  }
  return param_10;
}
