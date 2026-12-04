// ===== 8008d3e8 FUN_8008d3e8 =====

void FUN_8008d3e8(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a0c();
  piVar5 = (int *)((ulonglong)uVar9 >> 0x20);
  iVar8 = (int)uVar9;
  *piVar5 = iVar8;
  fVar3 = FLOAT_80572968;
  piVar5[1] = 0;
  fVar4 = FLOAT_8057296c;
  piVar5[2] = 0;
  piVar5[3] = (int)*param_3;
  piVar5[4] = (int)param_3[1];
  piVar5[5] = (int)param_3[2];
  piVar5[6] = (int)fVar3;
  piVar5[10] = (int)fVar4;
  piVar5[0xe] = (int)fVar4;
  piVar5[7] = (int)fVar4;
  piVar5[0xb] = (int)fVar3;
  piVar5[0xf] = (int)fVar4;
  piVar5[8] = (int)fVar4;
  piVar5[0xc] = (int)fVar4;
  piVar5[0x10] = (int)fVar3;
  piVar5[9] = (int)fVar4;
  piVar5[0xd] = (int)fVar4;
  piVar5[0x11] = (int)fVar4;
  piVar5[0x12] = 0;
  piVar5[0x13] = 0;
  piVar5[0x14] = (int)*param_3;
  piVar5[0x15] = (int)param_3[1];
  piVar5[0x16] = (int)param_3[2];
  piVar5[0x17] = (int)fVar3;
  piVar5[0x1b] = (int)fVar4;
  piVar5[0x1f] = (int)fVar4;
  piVar5[0x18] = (int)fVar4;
  piVar5[0x1c] = (int)fVar3;
  piVar5[0x20] = (int)fVar4;
  piVar5[0x19] = (int)fVar4;
  piVar5[0x1d] = (int)fVar4;
  piVar5[0x21] = (int)fVar3;
  piVar5[0x1a] = (int)fVar4;
  piVar5[0x1e] = (int)fVar4;
  piVar5[0x22] = (int)fVar4;
  piVar5[0x24] = 0;
  piVar5[0x26] = 0;
  if (param_5 != 0) {
    FUN_8008d9dc(piVar5,3);
  }
  FUN_8000443c((int)(piVar5 + 0x23),0,4);
  piVar5[0x25] = param_4;
  if (param_5 != 0) {
    bVar1 = *(byte *)(iVar8 + 7);
    if ((bVar1 & 0xf) != 0) {
      if ((bVar1 == 1) || (bVar1 == 2)) {
        if ((*(char *)(iVar8 + 3) == '\x04') &&
           ((*(char *)(iVar8 + 1) == '\x01' || (*(char *)(iVar8 + 1) == '\x02')))) {
          iVar6 = FUN_80077cf0((uint *)param_3,(uint)(*(char *)(iVar8 + 7) == '\x01'),(int)piVar5);
          if (iVar6 == 0) {
            *(byte *)(iVar8 + 7) = *(byte *)(iVar8 + 7) & 0xf0;
          }
        }
        else {
          *(byte *)(iVar8 + 7) = *(byte *)(iVar8 + 7) & 0xf0;
        }
      }
      else {
        if ((uint)(DAT_80475eb0 + DAT_80475eb4) < 0xf0) {
          FUN_8017c7ac(-0x7fb8a1dc,param_3,(bVar1 & 0xf) - 3);
        }
        *(undefined1 *)(iVar8 + 7) = 0;
      }
    }
    if (DAT_80472f34 < 0x28) {
      if ((DAT_80492c58 & 4) == 0) {
        if ((DAT_80492c58 & 8) == 0) {
          if ((DAT_80492c58 & 0x10) == 0) {
            if (((((DAT_80492c58 & 0x20) != 0) && (*(char *)(*piVar5 + 1) == '\x03')) &&
                (bVar1 = *(byte *)(*piVar5 + 2), 4 < bVar1)) && (bVar1 < 0xe)) {
              piVar7 = FUN_800d7768(0xc0,piVar5 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
              piVar5[0x26] = (int)piVar7;
              DAT_80472f34 = DAT_80472f34 + 1;
            }
          }
          else if ((*(char *)(*piVar5 + 1) == '\x03') && (*(char *)(*piVar5 + 2) == '\x11')) {
            piVar7 = FUN_800d7768(0xbf,piVar5 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
            piVar5[0x26] = (int)piVar7;
            DAT_80472f34 = DAT_80472f34 + 1;
          }
        }
        else if ((*(char *)(*piVar5 + 1) == '\x03') && (*(char *)(*piVar5 + 2) == '\x10')) {
          piVar7 = FUN_800d7768(0xbe,piVar5 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
          piVar5[0x26] = (int)piVar7;
          DAT_80472f34 = DAT_80472f34 + 1;
        }
      }
      else if ((*(char *)(*piVar5 + 1) == '\x03') &&
              ((cVar2 = *(char *)(*piVar5 + 2), cVar2 == '\x03' || (cVar2 == '\x04')))) {
        piVar7 = FUN_800d7768(0xbd,piVar5 + 3,&DAT_804b15c0,(float *)&DAT_804890c8);
        piVar5[0x26] = (int)piVar7;
        DAT_80472f34 = DAT_80472f34 + 1;
      }
    }
  }
  FUN_80255a58();
  return;
}
