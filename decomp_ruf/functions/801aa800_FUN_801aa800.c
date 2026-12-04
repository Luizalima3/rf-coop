// ===== 801aa800 FUN_801aa800 =====

uint FUN_801aa800(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,int *param_11)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_9[0x341];
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  if (iVar3 != DAT_804db660) {
    if (DAT_80571350 == '\0') {
      DAT_804db668 = &DAT_80371e70;
      DAT_804db66c = FUN_801c38ac(&DAT_804db668);
      DAT_804db668 = &DAT_80373130;
      DAT_80571350 = '\x01';
    }
    if (iVar3 != DAT_804db66c) {
      if (DAT_80571351 == '\0') {
        DAT_804db674 = &DAT_80371e50;
        DAT_804db678 = FUN_801c38ac(&DAT_804db674);
        DAT_804db674 = &DAT_80373110;
        DAT_80571351 = '\x01';
      }
      if (iVar3 != DAT_804db678) {
        if (DAT_80571352 == '\0') {
          FUN_801abdfc((undefined4 *)&DAT_804db688);
          param_1 = FUN_802551b8(&DAT_804db688,FUN_801aabe8,(undefined4 *)&DAT_804db620);
          DAT_80571352 = '\x01';
        }
        if (iVar3 != DAT_804db68c) {
          if (DAT_80571353 == '\0') {
            DAT_804db780 = &DAT_80371d30;
            DAT_804db784 = FUN_801c38ac(&DAT_804db780);
            DAT_804db780 = &DAT_80372f90;
            FUN_8006f1b4(&DAT_804db788);
            DAT_804db788 = &DAT_80350198;
            param_1 = FUN_802551b8(&DAT_804db780,FUN_801aac48,(undefined4 *)&DAT_804db62c);
            DAT_80571353 = '\x01';
          }
          if (iVar3 != DAT_804db784) {
            uVar1 = FUN_801c2c50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9,param_10,param_11);
            if (uVar1 == 1) {
              piVar2 = param_9 + 0x3c6;
              iVar3 = 0;
              do {
                FUN_801c1c30((int)piVar2);
                iVar3 = iVar3 + 1;
                piVar2 = piVar2 + 0x3f;
              } while (iVar3 < 0x20);
              piVar2 = param_9 + 0xba6;
              iVar3 = 0;
              do {
                FUN_801c1770((int)piVar2);
                iVar3 = iVar3 + 1;
                piVar2 = piVar2 + 0x40;
              } while (iVar3 < 0x10);
              if (DAT_80571355 == '\0') {
                DAT_804db87c = &DAT_80371e10;
                DAT_804db880 = FUN_801c38ac(&DAT_804db87c);
                DAT_804db87c = &DAT_803730b0;
                DAT_80571355 = '\x01';
              }
              FUN_801c362c(param_9 + 0x33f,DAT_804db880);
              return 1;
            }
            if (DAT_80571356 == '\0') {
              DAT_80571358 = &DAT_80371e30;
              iRam8057135c = FUN_801c38ac(&DAT_80571358);
              DAT_80571358 = &DAT_803730d0;
              DAT_80571356 = '\x01';
            }
            if ((iVar3 != iRam8057135c) ||
               (iVar3 = (**(code **)(*(int *)param_9[0x343] + 8))((int *)param_9[0x343],param_9),
               iVar3 == 0)) {
              return uVar1;
            }
            if (DAT_80571354 == '\0') {
              DAT_804db870 = &DAT_80371df0;
              DAT_804db874 = FUN_801c38ac(&DAT_804db870);
              DAT_804db870 = &DAT_80372fd0;
              DAT_80571354 = '\x01';
            }
            FUN_801c3608((int)(param_9 + 0x33f),DAT_804db874);
            return 2;
          }
        }
      }
    }
  }
  if (DAT_80571354 == '\0') {
    DAT_804db870 = &DAT_80371df0;
    DAT_804db874 = FUN_801c38ac(&DAT_804db870);
    DAT_804db870 = &DAT_80372fd0;
    DAT_80571354 = '\x01';
  }
  FUN_801c3608((int)(param_9 + 0x33f),DAT_804db874);
  return 2;
}
