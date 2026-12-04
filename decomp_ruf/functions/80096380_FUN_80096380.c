// ===== 80096380 FUN_80096380 =====

/* WARNING: Removing unreachable block (ram,0x800964b8) */
/* WARNING: Removing unreachable block (ram,0x800964ac) */

void FUN_80096380(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  double in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (((((param_2 != 0) && (uVar3 = *(uint *)(param_1 + 0xd4), (int)uVar3 < 0)) &&
       (-1 < (int)(uVar3 << 2 | uVar3 >> 0x1e))) && (*(int *)(param_1 + 0xd0) != 3)) &&
     (((piVar1 = *(int **)(param_2 + 0x2c), piVar1 == (int *)0x0 || (piVar1[0x2e] == 0)) ||
      ((piVar1[0x2e] != 2 || (iVar2 = (**(code **)(*piVar1 + 0x140))(), iVar2 != 0)))))) {
    local_2c = 0;
    local_2b = 0;
    local_2a = 0;
    local_29 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = FLOAT_80572a38;
    local_1c = DAT_804890c8;
    local_18 = DAT_804890cc;
    local_14 = DAT_804890d0;
    local_26 = *(undefined2 *)(param_1 + 0xc2);
    uVar3 = FUN_8006ebd8(param_2);
    local_3c = *(float *)(param_1 + 0xcc) + FLOAT_80572a50;
    local_40 = (float)((double)*(float *)(param_1 + 200) + (double)FLOAT_80572a74);
    local_44 = *(float *)(param_1 + 0xc4);
    local_38 = local_44;
    local_34 = local_40;
    local_30 = local_3c;
    FUN_800d7d2c((double)FLOAT_80572a3c,(double)local_44,(double)*(float *)(param_1 + 200),in_f4,
                 in_f5,in_f6,in_f7,in_f8,(uVar3 & 0xffff) / 100,&local_44,0);
    iVar2 = FUN_8007f0c4(param_2,0);
    if ((&DAT_8035616c)[iVar2] == 0) {
      piVar1 = FUN_800d783c(iVar2,param_3,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else {
      piVar1 = FUN_800d7768(iVar2,param_3,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    iVar2 = FUN_8007f03c(param_2,0);
    if ((piVar1 != (int *)0x0) && (iVar2 != -1)) {
      iVar2 = FUN_8010b43c(&DAT_804b9da0,iVar2);
      piVar1[8] = iVar2;
      piVar1[9] = 0;
    }
    iVar2 = (int)*(short *)(param_1 + 0xc0) + (int)(short)-(short)((uVar3 & 0xffff) / 100);
    if (iVar2 < *(short *)(param_1 + 0x102)) {
      *(ushort *)(param_1 + 0xc0) = (ushort)iVar2 & ~(ushort)(iVar2 >> 0x1f);
    }
    else {
      *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0x102);
    }
    if (*(short *)(param_1 + 0xc0) < 1) {
      FUN_800962d4(param_1);
      *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) & 0x7fffffff;
    }
  }
  return;
}
