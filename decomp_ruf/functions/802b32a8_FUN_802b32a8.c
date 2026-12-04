// ===== 802b32a8 FUN_802b32a8 =====

void FUN_802b32a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,uint param_10,undefined2 *param_11)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 in_r9;
  uint uVar6;
  int *in_r10;
  uint uVar7;
  int local_a8 [42];
  
  uVar4 = 0;
  piVar5 = local_a8;
  if (param_10 != 0) {
    if (8 < param_10) {
      uVar6 = param_10 + 0xfff8 & 0xffff;
      uVar7 = uVar6 + 7 >> 3;
      while (uVar6 != 0) {
        *(undefined1 *)piVar5 = 0x19;
        uVar4 = uVar4 + 8;
        *(char *)((int)piVar5 + 1) = (char)((ushort)*param_11 >> 8);
        *(char *)((int)piVar5 + 2) = (char)*param_11;
        *(undefined1 *)((int)piVar5 + 3) = 0x19;
        *(char *)(piVar5 + 1) = (char)((ushort)param_11[1] >> 8);
        *(char *)((int)piVar5 + 5) = (char)param_11[1];
        *(undefined1 *)((int)piVar5 + 6) = 0x19;
        *(char *)((int)piVar5 + 7) = (char)((ushort)param_11[2] >> 8);
        *(char *)(piVar5 + 2) = (char)param_11[2];
        *(undefined1 *)((int)piVar5 + 9) = 0x19;
        *(char *)((int)piVar5 + 10) = (char)((ushort)param_11[3] >> 8);
        *(char *)((int)piVar5 + 0xb) = (char)param_11[3];
        *(undefined1 *)(piVar5 + 3) = 0x19;
        *(char *)((int)piVar5 + 0xd) = (char)((ushort)param_11[4] >> 8);
        *(char *)((int)piVar5 + 0xe) = (char)param_11[4];
        *(undefined1 *)((int)piVar5 + 0xf) = 0x19;
        *(char *)(piVar5 + 4) = (char)((ushort)param_11[5] >> 8);
        *(char *)((int)piVar5 + 0x11) = (char)param_11[5];
        *(undefined1 *)((int)piVar5 + 0x12) = 0x19;
        *(char *)((int)piVar5 + 0x13) = (char)((ushort)param_11[6] >> 8);
        *(char *)(piVar5 + 5) = (char)param_11[6];
        *(undefined1 *)((int)piVar5 + 0x15) = 0x19;
        *(char *)((int)piVar5 + 0x16) = (char)((ushort)param_11[7] >> 8);
        puVar1 = param_11 + 7;
        param_11 = param_11 + 8;
        *(char *)((int)piVar5 + 0x17) = (char)*puVar1;
        piVar5 = piVar5 + 6;
        uVar7 = uVar7 - 1;
        uVar6 = uVar7;
      }
    }
    in_r9 = 0x19;
    iVar3 = param_10 - (uVar4 & 0xffff);
    if ((uVar4 & 0xffff) < param_10) {
      do {
        *(undefined1 *)piVar5 = 0x19;
        *(char *)((int)piVar5 + 1) = (char)((ushort)*param_11 >> 8);
        uVar2 = *param_11;
        param_11 = param_11 + 1;
        *(char *)((int)piVar5 + 2) = (char)uVar2;
        piVar5 = (int *)((int)piVar5 + 3);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  FUN_802b2e38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1,6,
               (int)piVar5 - (int)local_a8,local_a8,piVar5,in_r9,in_r10);
  return;
}
