// ===== 800818cc FUN_800818cc =====

undefined4 FUN_800818cc(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float local_28;
  float local_24;
  float local_20;
  
  iVar3 = FUN_8006e5d4(DAT_804863d8);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar5 = (uint)DAT_80499098;
    if (uVar5 < 99) {
      uVar7 = param_1 + (uint)DAT_80499080;
      uVar1 = *(ushort *)(&DAT_804ac6a4 + uVar5 * 4);
      if (uVar7 < uVar1) {
        DAT_80499080 = (ushort)uVar7;
        if (0xfffe < (uVar7 & 0xffff)) {
          DAT_80499080 = 0xffff;
        }
        uVar4 = 0;
      }
      else {
        DAT_80499098 = (byte)(uVar5 + 1);
        if (0x62 < (uVar5 + 1 & 0xff)) {
          DAT_80499098 = 99;
        }
        uVar5 = FUN_80040b64();
        uVar5 = uVar5 & 3;
        iVar3 = 1;
        iVar6 = 0;
        do {
          iVar2 = 4 - uVar5;
          if (uVar5 < 4) {
            do {
              if (uVar5 == 2) {
                if (DAT_8049909b < 99) {
                  DAT_8049909b = DAT_8049909b + 1;
                  if (0x62 < DAT_8049909b) {
                    DAT_8049909b = 99;
                  }
                  iVar6 = iVar6 + 1;
                }
              }
              else if ((int)uVar5 < 2) {
                if (uVar5 == 0) {
                  if (DAT_80499099 < 99) {
                    DAT_80499099 = DAT_80499099 + 1;
                    if (0x62 < DAT_80499099) {
                      DAT_80499099 = 99;
                    }
                    iVar6 = iVar6 + 1;
                  }
                }
                else if ((-1 < (int)uVar5) && (DAT_8049909a < 99)) {
                  DAT_8049909a = DAT_8049909a + 1;
                  if (0x62 < DAT_8049909a) {
                    DAT_8049909a = 99;
                  }
                  iVar6 = iVar6 + 1;
                }
              }
              else if (((int)uVar5 < 4) && (DAT_8049909c < 99)) {
                DAT_8049909c = DAT_8049909c + 1;
                if (0x62 < DAT_8049909c) {
                  DAT_8049909c = 99;
                }
                iVar6 = iVar6 + 1;
              }
              if (iVar6 == 3) goto LAB_80081aa4;
              uVar5 = uVar5 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          iVar3 = iVar3 + -1;
          uVar5 = 0;
        } while (-1 < iVar3);
LAB_80081aa4:
        FUN_800816b0();
        uVar5 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar5 < 1) {
          uVar5 = 0;
        }
        if (0xfffe < (int)uVar5) {
          uVar5 = 0xffff;
        }
        if ((int)uVar5 < 1) {
          uVar5 = 100;
        }
        DAT_8049908a = (undefined2)uVar5;
        if (0xfffe < (uVar5 & 0xffff)) {
          DAT_8049908a = 0xffff;
        }
        uVar7 = uVar7 - uVar1;
        DAT_80499080 = (ushort)uVar7;
        DAT_8049908c = 10000;
        if (0xfffe < (uVar7 & 0xffff)) {
          DAT_80499080 = 0xffff;
        }
        if (param_2 != 0) {
          local_20 = FLOAT_805728c8;
          local_24 = FLOAT_805728c8;
          local_28 = FLOAT_805728c8;
          FUN_8019fbdc(DAT_804863d8,&local_28);
          FUN_800d783c(0x2d,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
        }
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}
