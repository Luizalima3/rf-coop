// ===== 801c2048 FUN_801c2048 =====

/* WARNING: Removing unreachable block (ram,0x801c212c) */
/* WARNING: Removing unreachable block (ram,0x801c2128) */
/* WARNING: Removing unreachable block (ram,0x801c2124) */
/* WARNING: Removing unreachable block (ram,0x801c2120) */
/* WARNING: Removing unreachable block (ram,0x801c20ec) */
/* WARNING: Removing unreachable block (ram,0x801c20e8) */
/* WARNING: Removing unreachable block (ram,0x801c20e4) */
/* WARNING: Removing unreachable block (ram,0x801c20e0) */
/* WARNING: Removing unreachable block (ram,0x801c20b4) */
/* WARNING: Removing unreachable block (ram,0x801c20b0) */
/* WARNING: Removing unreachable block (ram,0x801c20ac) */
/* WARNING: Removing unreachable block (ram,0x801c20a8) */

void FUN_801c2048(undefined4 *param_1)

{
  int *piVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  param_1[0xf] = 0;
  FUN_801c2004(param_1);
  param_1[5] = param_1[2];
  param_1[6] = param_1[3];
  param_1[7] = param_1[4];
  param_1[0xb] = param_1[8];
  param_1[0xc] = param_1[9];
  param_1[0xd] = param_1[10];
  if (param_1[0xe] == 1) {
    local_20 = param_1[0xb];
    uStack_1c = param_1[0xc];
    local_18 = param_1[0xd];
    piVar1 = FUN_800d7768(0xb4,&local_20,&DAT_804b15c0,(float *)&DAT_804890c8);
    *param_1 = piVar1;
  }
  else {
    local_2c = param_1[0xb];
    uStack_28 = param_1[0xc];
    local_24 = param_1[0xd];
    piVar1 = FUN_800d7768(0xb3,&local_2c,&DAT_804b15c0,(float *)&DAT_804890c8);
    *param_1 = piVar1;
  }
  if ((int *)*param_1 != (int *)0x0) {
    local_38 = param_1[0xb];
    uStack_34 = param_1[0xc];
    local_30 = param_1[0xd];
    FUN_8015811c((int *)*param_1,&local_38);
  }
  return;
}
