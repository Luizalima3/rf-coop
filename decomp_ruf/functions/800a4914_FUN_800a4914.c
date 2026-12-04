// ===== 800a4914 FUN_800a4914 =====

uint * FUN_800a4914(undefined8 param_1,undefined8 param_2,uint param_3,uint param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined1 uVar9;
  uint uVar8;
  int iVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  
  if (param_5 < 0) {
    param_5 = FUN_800a7460();
    param_1 = extraout_f1;
  }
  puVar5 = &DAT_80351ae8;
  iVar10 = DAT_80570710;
  if (0 < DAT_80570710) {
    do {
      if (*puVar5 == param_3) {
        puVar1 = puVar5 + 2;
        puVar2 = puVar5 + 4;
        puVar3 = puVar5 + 3;
        puVar4 = puVar5 + 5;
        puVar5 = (uint *)(*puVar3 ^ *puVar4);
        if (puVar5 != (uint *)0x0 || *puVar1 != *puVar2) {
          uVar11 = FUN_800a5104((int)param_4 >> 0x1f,param_4,*puVar1,*puVar3,*puVar2,*puVar4);
          puVar5 = (uint *)((ulonglong)uVar11 >> 0x20);
          param_4 = (uint)uVar11;
        }
        break;
      }
      puVar5 = puVar5 + 6;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (param_3 < 0x8b) {
    puVar5 = (uint *)(&switchD_800a49c4::switchdataD_803524c0)[param_3];
    uVar9 = (undefined1)param_4;
    uVar7 = (undefined2)param_4;
    switch(param_3) {
    case 1:
      if (0xff < (param_4 & 0xffff)) {
        uVar7 = 0xff;
      }
      puVar5 = (uint *)(&DAT_8049afe0 + param_5 * 0x38);
      (&DAT_8049b000)[param_5 * 0x1c] = uVar7;
      break;
    case 2:
      if ((0 < param_5) && (param_5 < 0xe)) {
        if (0xff < (param_4 & 0xffff)) {
          uVar7 = 0xff;
        }
        puVar5 = (uint *)(&DAT_8049afe0 + param_5 * 0x38);
        *(undefined2 *)(&DAT_8049b002 + param_5 * 0x38) = uVar7;
      }
      break;
    case 3:
      puVar5 = (uint *)(&DAT_8049afe0 + param_5 * 0x38);
      (&DAT_8049b035)[param_5 * 0x38] = uVar9;
      break;
    case 4:
      puVar5 = (uint *)(&DAT_8049afe0 + param_5 * 0x38);
      (&DAT_8049b036)[param_5 * 0x38] = uVar9;
      break;
    case 0xf:
      puVar5 = (uint *)FUN_800a45e4(param_1,param_2,0xff,0xff,0xff,0xff);
      break;
    case 0x10:
      puVar5 = (uint *)FUN_800a45e4(param_1,param_2,0xff,0xff,0xff,param_4 & 0xff);
      break;
    case 0x12:
      puVar5 = (uint *)FUN_800a45e4(param_1,param_2,0xff,0xff,param_4 & 0xff,0xff);
      break;
    case 0x13:
      puVar5 = (uint *)FUN_800a45e4(param_1,param_2,0xff,param_4 & 0xff,0xff,0xff);
      break;
    case 0x14:
      puVar5 = (uint *)FUN_800a45e4(param_1,param_2,param_4 & 0xff,0xff,0xff,0xff);
      break;
    case 0x16:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492b98 = uVar9;
      break;
    case 0x17:
      if (0x5f5e0fe < param_4) {
        param_4 = 99999999;
      }
      puVar5 = (uint *)&DAT_80499060;
      DAT_80499090 = param_4;
      break;
    case 0x18:
      DAT_8049908e = uVar7;
      if (0x270e < (param_4 & 0xffff)) {
        DAT_8049908e = 9999;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x19:
      puVar5 = (uint *)&DAT_80499060;
      DAT_80499178 = param_4;
      break;
    case 0x1a:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492836 = uVar7;
      break;
    case 0x1c:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492b99 = uVar9;
      break;
    case 0x29:
      DAT_80571190 = param_4;
      break;
    case 0x2a:
      if (param_4 != 0) {
        puVar5 = (uint *)&DAT_8049df80;
        DAT_8049dfa8 = 1;
      }
      break;
    case 0x2b:
      if (param_4 != 0) {
        puVar5 = (uint *)&DAT_8049df80;
        DAT_8049dfa9 = 1;
      }
      break;
    case 0x2c:
      puVar5 = (uint *)FUN_800c9490(-0x7fb62080,uVar9);
      break;
    case 0x2d:
      DAT_80492b80 = 999999999;
      if (param_4 < 1000000000) {
        DAT_80492b80 = param_4;
      }
      puVar5 = (uint *)&DAT_80492800;
      break;
    case 0x2e:
      DAT_80492b84 = 999999999;
      if (param_4 < 1000000000) {
        DAT_80492b84 = param_4;
      }
      puVar5 = (uint *)&DAT_80492800;
      break;
    case 0x2f:
      DAT_80492b88 = 999999999;
      if (param_4 < 1000000000) {
        DAT_80492b88 = param_4;
      }
      puVar5 = (uint *)&DAT_80492800;
      break;
    case 0x3b:
      while (((int)(uint)DAT_80499098 < (int)param_4 && ((int)param_4 < 100))) {
        if (*(ushort *)(&DAT_804ac6a4 + (uint)DAT_80499098 * 4) == 0) {
          return (uint *)0x0;
        }
        puVar5 = (uint *)FUN_800818cc((uint)*(ushort *)(&DAT_804ac6a4 + (uint)DAT_80499098 * 4),1);
      }
      break;
    case 0x3c:
      DAT_80499080 = uVar7;
      if (0xfffe < (param_4 & 0xffff)) {
        DAT_80499080 = 0xffff;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x3d:
      DAT_80499099 = uVar9;
      if (0x62 < (param_4 & 0xff)) {
        DAT_80499099 = 99;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x3e:
      DAT_8049909a = uVar9;
      if (0x62 < (param_4 & 0xff)) {
        DAT_8049909a = 99;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x3f:
      DAT_8049909b = uVar9;
      if (0x62 < (param_4 & 0xff)) {
        DAT_8049909b = 99;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x40:
      DAT_8049909c = uVar9;
      if (0x62 < (param_4 & 0xff)) {
        DAT_8049909c = 99;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x44:
      DAT_80499088 = (ushort)(param_4 * 100);
      if (0xfffe < (param_4 * 100 & 0xffff)) {
        DAT_80499088 = 0xffff;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x45:
      uVar8 = param_4 * 100;
      uVar6 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar6 < 1) {
        uVar6 = 0;
      }
      if (0xfffe < (int)uVar6) {
        uVar6 = 0xffff;
      }
      if ((int)uVar6 < 1) {
        uVar6 = 100;
      }
      if ((int)(uVar6 & 0xffff) <= (int)uVar8) {
        uVar8 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar8 < 1) {
          uVar8 = 0;
        }
        if (0xfffe < (int)uVar8) {
          uVar8 = 0xffff;
        }
        if ((int)uVar8 < 1) {
          uVar8 = 100;
        }
        uVar8 = uVar8 & 0xffff;
      }
      DAT_8049908a = (undefined2)uVar8;
      if (0xfffe < (uVar8 & 0xffff)) {
        DAT_8049908a = 0xffff;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x46:
      DAT_8049908c = (undefined2)(param_4 * 100);
      if (9999 < (param_4 * 100 & 0xffff)) {
        DAT_8049908c = 10000;
      }
      puVar5 = (uint *)&DAT_80499060;
      break;
    case 0x48:
      puVar5 = (uint *)&DAT_80499060;
      DAT_8049912a = uVar9;
      break;
    case 0x49:
      puVar5 = (uint *)&DAT_80499060;
      DAT_80499131 = uVar9;
      break;
    case 0x4a:
      puVar5 = (uint *)&DAT_80499060;
      DAT_80499130 = uVar9;
      break;
    case 0x4b:
      if (param_4 == 1) {
        param_4 = 0x1e;
      }
      else if ((int)param_4 < 1) {
        if (-1 < (int)param_4) {
          param_4 = 0x21;
        }
      }
      else if ((int)param_4 < 3) {
        param_4 = 0x1f;
      }
      puVar5 = (uint *)&DAT_80499060;
      DAT_8049912e = (undefined1)param_4;
      break;
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
      puVar5 = (uint *)FUN_800a4858(param_3,param_4);
      break;
    case 0x52:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990ac = uVar9;
      break;
    case 0x53:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990ad = uVar9;
      break;
    case 0x54:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990ae = uVar9;
      break;
    case 0x55:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990af = uVar9;
      break;
    case 0x56:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990b0 = uVar9;
      break;
    case 0x57:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990b1 = uVar9;
      break;
    case 0x58:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990b2 = uVar9;
      break;
    case 0x59:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990b3 = uVar9;
      break;
    case 0x5a:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990b4 = uVar9;
      break;
    case 0x5b:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990b5 = uVar9;
      break;
    case 0x70:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990a0 = uVar9;
      break;
    case 0x71:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990a1 = uVar9;
      break;
    case 0x72:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990a2 = uVar9;
      break;
    case 0x73:
      puVar5 = (uint *)&DAT_80499060;
      DAT_804990a3 = uVar9;
      break;
    case 0x7c:
      break;
    case 0x7d:
      break;
    case 0x7e:
      break;
    case 0x7f:
      break;
    case 0x80:
      break;
    case 0x81:
      break;
    case 0x84:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492830 = uVar9;
      break;
    case 0x85:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492831 = uVar9;
      break;
    case 0x86:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492832 = uVar9;
      break;
    case 0x87:
      puVar5 = (uint *)&DAT_80492800;
      DAT_80492833 = uVar9;
      break;
    case 0x88:
      uVar6 = FUN_800a51f8(0x88,0xffffffff);
      iVar10 = param_4 - uVar6;
      puVar5 = (uint *)0x1e;
      if (0 < iVar10) {
        do {
          if (DAT_80499430 == 0) {
            DAT_80499430 = 0x1e;
          }
          else if (DAT_80499430 == 0x1e) {
            DAT_80499430 = 0x3c;
          }
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      break;
    case 0x89:
      uVar6 = FUN_800a51f8(0x89,0xffffffff);
      iVar10 = param_4 - uVar6;
      puVar5 = (uint *)0x1e;
      if (0 < iVar10) {
        do {
          if (DAT_80499524 == 0) {
            DAT_80499524 = 0x1e;
          }
          else if (DAT_80499524 == 0x1e) {
            DAT_80499524 = 0x3c;
          }
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      break;
    case 0x8a:
      DAT_80492834 = param_4 != 0;
      puVar5 = (uint *)&DAT_80492800;
    }
  }
  return puVar5;
}
