// ===== 802b1b2c FUN_802b1b2c =====

void FUN_802b1b2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,int *param_12,uint param_13,
                 undefined2 *param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined4 in_stack_ffffffe8;
  
  uVar9 = FUN_80255a08();
  piVar5 = (int *)((ulonglong)uVar9 >> 0x20);
  uVar8 = (uint)uVar9;
  if ((((piVar5 == (int *)0x0) || (uVar8 < 0x6c)) || (0xc < param_13)) || (3 < param_11)) {
    if (DAT_80545c50 != '\0') {
      FUN_8028ccb4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0000,
                   s_SDP_InitDiscoveryDb_Illegal_para_803978d0,piVar5,uVar8,param_11,param_13,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    FUN_8000443c((int)piVar5,0,uVar8);
    *piVar5 = uVar8 - 0x6c;
    uVar7 = 0;
    piVar5[1] = uVar8 - 0x6c;
    piVar5[2] = 0;
    piVar5[0x1a] = (int)(piVar5 + 0x1b);
    if (param_11 != 0) {
      if (8 < param_11) {
        uVar6 = param_11 + 0xfff8 & 0xffff;
        uVar8 = uVar6 + 7 >> 3;
        while (uVar6 != 0) {
          uVar6 = uVar7 & 0xffff;
          iVar3 = param_12[1];
          uVar7 = uVar7 + 8;
          piVar5[uVar6 * 5 + 4] = *param_12;
          piVar5[uVar6 * 5 + 5] = iVar3;
          iVar3 = param_12[3];
          piVar5[uVar6 * 5 + 6] = param_12[2];
          piVar5[uVar6 * 5 + 7] = iVar3;
          piVar5[uVar6 * 5 + 8] = param_12[4];
          iVar3 = param_12[6];
          piVar5[uVar6 * 5 + 9] = param_12[5];
          piVar5[uVar6 * 5 + 10] = iVar3;
          iVar3 = param_12[8];
          piVar5[uVar6 * 5 + 0xb] = param_12[7];
          piVar5[uVar6 * 5 + 0xc] = iVar3;
          piVar5[uVar6 * 5 + 0xd] = param_12[9];
          iVar3 = param_12[0xb];
          piVar5[uVar6 * 5 + 0xe] = param_12[10];
          piVar5[uVar6 * 5 + 0xf] = iVar3;
          iVar3 = param_12[0xd];
          piVar5[uVar6 * 5 + 0x10] = param_12[0xc];
          piVar5[uVar6 * 5 + 0x11] = iVar3;
          piVar5[uVar6 * 5 + 0x12] = param_12[0xe];
          iVar3 = param_12[0x10];
          piVar5[uVar6 * 5 + 0x13] = param_12[0xf];
          piVar5[uVar6 * 5 + 0x14] = iVar3;
          iVar3 = param_12[0x12];
          piVar5[uVar6 * 5 + 0x15] = param_12[0x11];
          piVar5[uVar6 * 5 + 0x16] = iVar3;
          piVar5[uVar6 * 5 + 0x17] = param_12[0x13];
          iVar3 = param_12[0x15];
          piVar5[uVar6 * 5 + 0x18] = param_12[0x14];
          piVar5[uVar6 * 5 + 0x19] = iVar3;
          iVar3 = param_12[0x17];
          piVar5[uVar6 * 5 + 0x1a] = param_12[0x16];
          piVar5[uVar6 * 5 + 0x1b] = iVar3;
          piVar5[uVar6 * 5 + 0x1c] = param_12[0x18];
          iVar3 = param_12[0x1a];
          piVar5[uVar6 * 5 + 0x1d] = param_12[0x19];
          piVar5[uVar6 * 5 + 0x1e] = iVar3;
          iVar3 = param_12[0x1c];
          piVar5[uVar6 * 5 + 0x1f] = param_12[0x1b];
          piVar5[uVar6 * 5 + 0x20] = iVar3;
          piVar5[uVar6 * 5 + 0x21] = param_12[0x1d];
          iVar3 = param_12[0x1f];
          piVar5[uVar6 * 5 + 0x22] = param_12[0x1e];
          piVar5[uVar6 * 5 + 0x23] = iVar3;
          iVar3 = param_12[0x21];
          piVar5[uVar6 * 5 + 0x24] = param_12[0x20];
          piVar5[uVar6 * 5 + 0x25] = iVar3;
          piVar5[uVar6 * 5 + 0x26] = param_12[0x22];
          iVar3 = param_12[0x24];
          piVar5[uVar6 * 5 + 0x27] = param_12[0x23];
          piVar5[uVar6 * 5 + 0x28] = iVar3;
          iVar3 = param_12[0x26];
          piVar5[uVar6 * 5 + 0x29] = param_12[0x25];
          piVar5[uVar6 * 5 + 0x2a] = iVar3;
          piVar1 = param_12 + 0x27;
          param_12 = param_12 + 0x28;
          piVar5[uVar6 * 5 + 0x2b] = *piVar1;
          uVar8 = uVar8 - 1;
          uVar6 = uVar8;
        }
      }
      iVar3 = param_11 - (uVar7 & 0xffff);
      if ((uVar7 & 0xffff) < param_11) {
        do {
          uVar8 = uVar7 & 0xffff;
          iVar4 = param_12[1];
          uVar7 = uVar7 + 1;
          piVar5[uVar8 * 5 + 4] = *param_12;
          piVar5[uVar8 * 5 + 5] = iVar4;
          iVar4 = param_12[3];
          piVar5[uVar8 * 5 + 6] = param_12[2];
          piVar5[uVar8 * 5 + 7] = iVar4;
          piVar1 = param_12 + 4;
          param_12 = param_12 + 5;
          piVar5[uVar8 * 5 + 8] = *piVar1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    *(short *)(piVar5 + 3) = (short)param_11;
    uVar8 = 0;
    if (param_13 != 0) {
      if (8 < param_13) {
        uVar6 = param_13 + 0xfff8 & 0xffff;
        uVar7 = uVar6 + 7 >> 3;
        while (uVar6 != 0) {
          uVar6 = uVar8 & 0xffff;
          uVar8 = uVar8 + 8;
          *(undefined2 *)((int)piVar5 + uVar6 * 2 + 0x4e) = *param_14;
          *(undefined2 *)((int)piVar5 + uVar6 * 2 + 0x50) = param_14[1];
          *(undefined2 *)((int)piVar5 + uVar6 * 2 + 0x52) = param_14[2];
          *(undefined2 *)((int)piVar5 + uVar6 * 2 + 0x54) = param_14[3];
          *(undefined2 *)((int)piVar5 + uVar6 * 2 + 0x56) = param_14[4];
          *(undefined2 *)((int)piVar5 + uVar6 * 2 + 0x58) = param_14[5];
          *(undefined2 *)((int)piVar5 + uVar6 * 2 + 0x5a) = param_14[6];
          puVar2 = param_14 + 7;
          param_14 = param_14 + 8;
          *(undefined2 *)((int)piVar5 + uVar6 * 2 + 0x5c) = *puVar2;
          uVar7 = uVar7 - 1;
          uVar6 = uVar7;
        }
      }
      iVar3 = param_13 - (uVar8 & 0xffff);
      if ((uVar8 & 0xffff) < param_13) {
        do {
          uVar7 = uVar8 & 0xffff;
          uVar8 = uVar8 + 1;
          *(undefined2 *)((int)piVar5 + uVar7 * 2 + 0x4e) = *param_14;
          param_14 = param_14 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    FUN_802b7144(param_13,(int)piVar5);
    *(short *)(piVar5 + 0x13) = (short)param_13;
  }
  FUN_80255a54();
  return;
}
