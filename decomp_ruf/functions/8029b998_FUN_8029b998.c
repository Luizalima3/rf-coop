// ===== 8029b998 FUN_8029b998 =====

void FUN_8029b998(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r4;
  uint extraout_r4_00;
  uint extraout_r4_01;
  uint extraout_r4_02;
  uint extraout_r4_03;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  int *piVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_ffffffe8;
  
  uVar10 = FUN_80255a0c();
  iVar6 = (int)((ulonglong)uVar10 >> 0x20);
  uVar4 = param_11;
  uVar9 = extraout_f1;
  if (iVar6 == 0) {
    uVar3 = 0;
    piVar8 = (int *)&DAT_8053f888;
    iVar5 = 4;
    do {
      if ((*(byte *)((int)piVar8 + 0x76) & 0x80) != 0) {
        uVar2 = uVar3;
        piVar1 = piVar8;
        if (*(char *)((int)piVar8 + 0x7f) == '\x03') break;
      }
      if ((*(byte *)((int)piVar8 + 0xfe) & 0x80) != 0) {
        uVar2 = uVar3 + 1;
        piVar1 = piVar8 + 0x22;
        if (*(char *)((int)piVar8 + 0x107) == '\x03') break;
      }
      if ((*(byte *)((int)piVar8 + 0x186) & 0x80) != 0) {
        uVar2 = uVar3 + 2;
        piVar1 = piVar8 + 0x44;
        if (*(char *)((int)piVar8 + 399) == '\x03') break;
      }
      if ((*(byte *)((int)piVar8 + 0x20e) & 0x80) != 0) {
        uVar2 = uVar3 + 3;
        piVar1 = piVar8 + 0x66;
        if (*(char *)((int)piVar8 + 0x217) == '\x03') break;
      }
      uVar3 = uVar3 + 4;
      piVar8 = piVar8 + 0x88;
      iVar5 = iVar5 + -1;
      uVar2 = uVar3;
      piVar1 = piVar8;
    } while (iVar5 != 0);
    if (uVar2 == 0x10) {
      piVar1 = (int *)0x0;
    }
  }
  else {
    uVar2 = (uint)uVar10;
    piVar1 = (int *)FUN_80295360(iVar6);
  }
  if (3 < DAT_80540118) {
    if (piVar1 == (int *)0x0) {
      param_12 = 0;
    }
    else {
      param_12 = (uint)*(byte *)((int)piVar1 + 0x7f);
    }
    uVar4 = param_11;
    uVar9 = FUN_8028cc84(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                         s_Security_Manager__rmt_name_compl_803947d4,param_11,param_12,param_13,
                         param_14,param_15,param_16,in_stack_ffffffe8);
    uVar2 = extraout_r4;
  }
  if (piVar1 != (int *)0x0) {
    if (param_11 == 0) {
      uVar4 = 0x40;
      uVar9 = FUN_80004338((int)piVar1 + 0x35,(uint)uVar10,0x40);
      puVar7 = &DAT_8053d958;
      iVar5 = 0;
      *(byte *)((int)piVar1 + 0x76) = *(byte *)((int)piVar1 + 0x76) | 8;
      uVar2 = extraout_r4_00;
      do {
        if (*(code **)(puVar7 + 0x192c) != (code *)0x0) {
          uVar4 = (int)piVar1 + 0x35;
          uVar9 = (**(code **)(puVar7 + 0x192c))(iVar6,(int)piVar1 + 0x22);
          uVar2 = extraout_r4_01;
        }
        iVar5 = iVar5 + 1;
        puVar7 = puVar7 + 4;
      } while (iVar5 < 2);
    }
    if (*(char *)((int)piVar1 + 0x82) != '\0') {
      if (((*(byte *)((int)piVar1 + 0x81) & 0x40) != 0) && (*(char *)((int)piVar1 + 0x85) == '\0'))
      goto LAB_8029bc68;
      *(undefined1 *)((int)piVar1 + 0x82) = 0;
      if (DAT_8053f26c != (code *)0x0) {
        uVar4 = (int)piVar1 + 0x35;
        param_12 = (int)piVar1 + 0x25;
        param_13 = (uint)*(byte *)((int)piVar1 + 0x83);
        uVar9 = (*DAT_8053f26c)(piVar1 + 7,(int)piVar1 + 0x22);
        uVar2 = extraout_r4_02;
      }
      iVar6 = 0;
      puVar7 = &DAT_8053d958;
      do {
        if (*(code **)(puVar7 + 0x1924) != (code *)0x0) {
          uVar4 = (int)piVar1 + 0x35;
          param_12 = (int)piVar1 + 0x25;
          param_13 = (uint)*(byte *)((int)piVar1 + 0x83);
          uVar9 = (**(code **)(puVar7 + 0x1924))(piVar1 + 7,(int)piVar1 + 0x22);
          uVar2 = extraout_r4_03;
        }
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 4;
      } while (iVar6 < 2);
    }
    if (((*(byte *)((int)piVar1 + 0x81) & 0x40) == 0) || ((*(byte *)((int)piVar1 + 0x76) & 2) == 0))
    {
      if (*(char *)((int)piVar1 + 0x7f) == '\x03') {
        *(undefined1 *)((int)piVar1 + 0x7f) = 0;
        if (param_11 == 0) {
          uVar4 = FUN_8029cfb0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                               uVar2,uVar4,param_12,param_13,param_14,param_15,param_16);
          if (((uVar4 & 0xff) != 1) && ((code *)piVar1[1] != (code *)0x0)) {
            (*(code *)piVar1[1])(piVar1 + 7,piVar1[2]);
            piVar1[1] = 0;
          }
        }
        else if ((code *)piVar1[1] != (code *)0x0) {
          (*(code *)piVar1[1])(piVar1 + 7,piVar1[2],10);
          piVar1[1] = 0;
        }
      }
    }
    else {
      *(byte *)((int)piVar1 + 0x81) = *(byte *)((int)piVar1 + 0x81) & 0xaf;
      FUN_8029fdd4((uint)*(ushort *)(piVar1 + 6),0x13);
    }
  }
LAB_8029bc68:
  FUN_80255a58();
  return;
}
