// ===== 8025213c FUN_8025213c =====

void FUN_8025213c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a00();
  puVar5 = (uint *)((ulonglong)uVar7 >> 0x20);
  FUN_8000443c((int)puVar5,0,0x20);
  uVar3 = *puVar5;
  uVar1 = param_6 & 3;
  uVar2 = (param_7 & 3) << 2;
  *puVar5 = uVar2 | uVar1 | uVar3 & 0xfffffff0 | 0x10;
  if (param_8 == 0) {
    *puVar5 = uVar2 | uVar1 | uVar3 & 0xffffff10 | 0x90;
  }
  else {
    *(byte *)((int)puVar5 + 0x1f) = *(byte *)((int)puVar5 + 0x1f) | 1;
    if (param_5 - 8 < 3) {
      *puVar5 = uVar2 | uVar1 | uVar3 & 0xffffff10 | 0xb0;
    }
    else {
      *puVar5 = uVar2 | uVar1 | uVar3 & 0xffffff10 | 0xd0;
    }
    if (param_4 < param_3) {
      iVar4 = countLeadingZeros(param_3);
    }
    else {
      iVar4 = countLeadingZeros(param_4);
    }
    puVar5[1] = ((int)(FLOAT_80576cd0 *
                      (float)((double)CONCAT44(0x43300000,0x1f - iVar4) - DOUBLE_80576cd8)) & 0xffU)
                << 8 | puVar5[1] & 0xffff00ff;
  }
  puVar5[5] = param_5;
  puVar5[3] = (uint)uVar7 >> 5 & 0xffffff | puVar5[3] & 0xff000000;
  puVar5[2] = (param_5 & 0xf) << 0x14 |
              (param_4 - 1) * 0x400 & 0xffc00 | param_3 - 1 & 0x3ff | puVar5[2] & 0xff000000;
  switch(param_5 & 0xf) {
  case 0:
  case 8:
    iVar4 = 3;
    *(undefined1 *)((int)puVar5 + 0x1e) = 1;
    iVar6 = 3;
    break;
  case 1:
  case 2:
  case 9:
    iVar4 = 3;
    *(undefined1 *)((int)puVar5 + 0x1e) = 2;
    iVar6 = 2;
    break;
  case 3:
  case 4:
  case 5:
  case 10:
    iVar4 = 2;
    *(undefined1 *)((int)puVar5 + 0x1e) = 2;
    iVar6 = 2;
    break;
  case 6:
    iVar4 = 2;
    *(undefined1 *)((int)puVar5 + 0x1e) = 3;
    iVar6 = 2;
    break;
  default:
    iVar4 = 2;
    *(undefined1 *)((int)puVar5 + 0x1e) = 2;
    iVar6 = 2;
    break;
  case 0xe:
    iVar4 = 3;
    *(undefined1 *)((int)puVar5 + 0x1e) = 0;
    iVar6 = 3;
  }
  *(byte *)((int)puVar5 + 0x1f) = *(byte *)((int)puVar5 + 0x1f) | 2;
  *(ushort *)(puVar5 + 7) =
       (short)((int)(param_3 + (1 << iVar4) + -1) >> iVar4) *
       (short)((int)(param_4 + (1 << iVar6) + -1) >> iVar6) & 0x7fff;
  FUN_80255a4c();
  return;
}
