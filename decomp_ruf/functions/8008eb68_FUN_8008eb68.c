// ===== 8008eb68 FUN_8008eb68 =====

void FUN_8008eb68(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  float local_28;
  float local_24;
  int local_20;
  
  uVar8 = FUN_80255a08();
  piVar4 = (int *)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  if (*(char *)(*piVar4 + 1) == '\0') {
    bVar2 = false;
    if ((0x239 < iVar5) && (iVar5 < 0x250)) {
      bVar2 = true;
    }
    if (bVar2) {
      FUN_8008f96c(piVar4);
    }
  }
  else {
    uVar6 = (uint)*(byte *)(*piVar4 + 6);
    iVar7 = 0;
    local_28 = (float)piVar4[3];
    local_24 = (float)piVar4[4] + FLOAT_805729a0;
    local_20 = piVar4[5];
    cVar1 = *(char *)(*piVar4 + 1);
    if ((cVar1 == '\x02') || (cVar1 == '\x01')) {
      if (*(char *)(*piVar4 + 3) != '\0') {
        bVar2 = false;
        if ((0x270 < iVar5) && (iVar5 < 0x276)) {
          bVar2 = true;
        }
        if (bVar2) {
          iVar7 = FUN_8008d23c(iVar5,param_3,param_4);
          FUN_800d783c(0x42,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
          FUN_8008fca8(piVar4,0x2716,&local_28);
        }
      }
    }
    else {
      cVar1 = *(char *)(*piVar4 + 2);
      if (cVar1 == '\0') {
        bVar2 = false;
        if ((0x239 < iVar5) && (iVar5 < 0x250)) {
          bVar2 = true;
        }
        if (bVar2) {
          iVar7 = FUN_8008d23c(iVar5,param_3,param_4);
          FUN_800d783c(0x3b,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
          if (iVar7 < (int)uVar6) {
            FUN_8008fca8(piVar4,10000,&local_28);
          }
          else {
            FUN_8008fca8(piVar4,0x2711,&local_28);
            FUN_800d782c(0x6c,&local_28,(float *)&DAT_804890c8,&DAT_804b15c0);
          }
        }
      }
      else if (cVar1 == '\x02') {
        bVar2 = false;
        if ((0x239 < iVar5) && (iVar5 < 0x250)) {
          bVar2 = true;
        }
        if (bVar2) {
          if (param_4 < 2) {
            FUN_800d783c(0x3f,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
            FUN_8008fca8(piVar4,0x2712,&local_28);
          }
          else {
            iVar7 = FUN_8008d23c(iVar5,param_3,param_4);
            FUN_800d783c(0x3b,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
            if (iVar7 < (int)uVar6) {
              FUN_8008fca8(piVar4,10000,&local_28);
            }
            else {
              FUN_8008fca8(piVar4,0x2711,&local_28);
              FUN_800d782c(0x6c,&local_28,(float *)&DAT_804890c8,&DAT_804b15c0);
            }
          }
        }
      }
      else if (cVar1 == '\x01') {
        bVar2 = false;
        if ((0x239 < iVar5) && (iVar5 < 0x250)) {
          bVar2 = true;
        }
        if (bVar2) {
          if (param_4 == 0) {
            FUN_800d783c(0x3f,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
            FUN_8008fca8(piVar4,0x2712,&local_28);
          }
          else {
            iVar7 = FUN_8008d23c(iVar5,param_3,param_4);
            if (0 < iVar7) {
              FUN_800d783c(0x3b,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
              if (iVar7 < (int)uVar6) {
                FUN_8008fca8(piVar4,10000,&local_28);
              }
              else {
                FUN_8008fca8(piVar4,0x2711,&local_28);
                FUN_800d782c(0x6c,&local_28,(float *)&DAT_804890c8,&DAT_804b15c0);
              }
            }
          }
        }
      }
      else if (cVar1 == '\x03') {
        bVar2 = false;
        if ((0x24f < iVar5) && (iVar5 < 0x266)) {
          bVar2 = true;
        }
        if (bVar2) {
          iVar7 = FUN_8008d23c(iVar5,param_3,param_4);
          if (iVar7 < (int)uVar6) {
            FUN_8008fca8(piVar4,0x2713,&local_28);
          }
          else {
            FUN_8008fca8(piVar4,0x2714,&local_28);
            FUN_800d782c(0x6c,&local_28,(float *)&DAT_804890c8,&DAT_804b15c0);
          }
        }
      }
      else if (cVar1 == '\x04') {
        bVar2 = false;
        if ((0x24f < iVar5) && (iVar5 < 0x266)) {
          bVar2 = true;
        }
        if (bVar2) {
          if (param_4 == 0) {
            FUN_8008fca8(piVar4,0x2715,&local_28);
          }
          else {
            iVar7 = FUN_8008d23c(iVar5,param_3,param_4);
            if (0 < iVar7) {
              if (iVar7 < (int)uVar6) {
                FUN_8008fca8(piVar4,0x2713,&local_28);
              }
              else {
                FUN_8008fca8(piVar4,0x2714,&local_28);
                FUN_800d782c(0x6c,&local_28,(float *)&DAT_804890c8,&DAT_804b15c0);
              }
            }
          }
        }
      }
      if ((4 < *(byte *)(*piVar4 + 2)) && (*(byte *)(*piVar4 + 2) < 0x10)) {
        bVar2 = false;
        if ((0x270 < iVar5) && (iVar5 < 0x276)) {
          bVar2 = true;
        }
        if (bVar2) {
          iVar7 = 0x14;
          FUN_800d783c(0x42,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
          FUN_8008fca8(piVar4,0x2716,&local_28);
        }
      }
    }
    if ((int)(uVar6 - iVar7) < 1) {
      FUN_8008f9dc((int)piVar4);
      iVar5 = *piVar4;
      bVar2 = false;
      if (((*(char *)(iVar5 + 1) == '\x01') && (*(char *)(iVar5 + 2) == '\x0f')) &&
         (*(char *)(iVar5 + 3) == '\x04')) {
        uVar6 = DAT_80492836 + 1;
        if (0x270e < uVar6) {
          uVar6 = 9999;
        }
        bVar2 = true;
        DAT_80492836 = (ushort)uVar6;
      }
      else if (*(char *)(*piVar4 + 1) == '\x03') {
        cVar1 = *(char *)(*piVar4 + 2);
        uVar6 = (uint)DAT_8049908e;
        if (cVar1 == '\x03') {
          uVar3 = uVar6 + 1;
          if (0x270e < uVar3) {
            uVar3 = 9999;
          }
          if ((uVar3 & 0xffff) < 9999) {
            uVar6 = uVar6 + 1;
            if (0x270e < uVar6) {
              uVar6 = 9999;
            }
            DAT_8049908e = (ushort)uVar6;
          }
          else {
            DAT_8049908e = 9999;
          }
        }
        else if (cVar1 == '\x04') {
          uVar3 = uVar6 + 10;
          if (0x270e < uVar3) {
            uVar3 = 9999;
          }
          if ((uVar3 & 0xffff) < 9999) {
            uVar6 = uVar6 + 10;
            if (0x270e < uVar6) {
              uVar6 = 9999;
            }
            DAT_8049908e = (ushort)uVar6;
          }
          else {
            DAT_8049908e = 9999;
          }
        }
      }
      if (bVar2) {
        uVar6 = countLeadingZeros(piVar4[0x23] >> 0x1f);
        if (uVar6 >> 5 == 0) {
          uVar6 = countLeadingZeros((3 - *(byte *)(*piVar4 + 3) | *(byte *)(*piVar4 + 3) - 3) >>
                                    0x1f);
          piVar4[0x23] = (uVar6 & 0x20) << 0x1a | piVar4[0x23] & 0x7fffffffU;
        }
        *(undefined1 *)(*piVar4 + 3) = 3;
      }
      else {
        uVar6 = countLeadingZeros(piVar4[0x23] >> 0x1f);
        if (uVar6 >> 5 == 0) {
          uVar6 = countLeadingZeros(-(uint)*(byte *)(*piVar4 + 1) >> 0x1f);
          piVar4[0x23] = (uVar6 & 0x20) << 0x1a | piVar4[0x23] & 0x7fffffffU;
        }
        *(undefined1 *)(*piVar4 + 1) = 0;
      }
      *(undefined1 *)(*piVar4 + 6) = 0;
    }
    else {
      *(char *)(*piVar4 + 6) = (char)(uVar6 - iVar7);
    }
  }
  FUN_80255a54();
  return;
}
