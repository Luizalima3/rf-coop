// ===== 8017d528 FUN_8017d528 =====

/* WARNING: Removing unreachable block (ram,0x8017d64c) */
/* WARNING: Removing unreachable block (ram,0x8017d614) */
/* WARNING: Removing unreachable block (ram,0x8017d630) */
/* WARNING: Removing unreachable block (ram,0x8017d668) */

void FUN_8017d528(undefined4 param_1,int param_2)

{
  int iVar1;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10 [2];
  
  local_10[0] = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  FUN_8017d750(param_1,param_2,local_10,&local_20);
  FUN_8017d864(param_1,param_2,&local_14,&local_24,local_20);
  FUN_8017d988(param_1,param_2,&local_18,&local_28,local_24);
  FUN_8017daac(param_1,param_2,&local_1c,local_28);
  if (local_10[0] < 0) {
    local_10[0] = 0;
  }
  if (local_14 < 0) {
    local_14 = 0;
  }
  if (local_18 < 0) {
    local_18 = 0;
  }
  if (local_1c < 0) {
    local_1c = 0;
  }
  iVar1 = param_2 * 4;
  (&DAT_80492b9c)[iVar1] = 0;
  (&DAT_80492b9d)[iVar1] = 0;
  (&DAT_80492b9e)[iVar1] = 0;
  (&DAT_80492b9f)[iVar1] = 0;
  iVar1 = param_2 * 4;
  if ((uint)(byte)(&DAT_80492b9c)[iVar1] + local_10[0] < 0x3d) {
    (&DAT_80492b9c)[iVar1] = (char)((uint)(byte)(&DAT_80492b9c)[iVar1] + local_10[0]);
  }
  else {
    (&DAT_80492b9c)[iVar1] = 0x3c;
  }
  iVar1 = param_2 * 4;
  if ((uint)(byte)(&DAT_80492b9d)[iVar1] + local_14 < 0x3d) {
    (&DAT_80492b9d)[iVar1] = (char)((uint)(byte)(&DAT_80492b9d)[iVar1] + local_14);
  }
  else {
    (&DAT_80492b9d)[iVar1] = 0x3c;
  }
  iVar1 = param_2 * 4;
  if ((uint)(byte)(&DAT_80492b9e)[iVar1] + local_18 < 0x3d) {
    (&DAT_80492b9e)[iVar1] = (char)((uint)(byte)(&DAT_80492b9e)[iVar1] + local_18);
  }
  else {
    (&DAT_80492b9e)[iVar1] = 0x3c;
  }
  iVar1 = param_2 * 4;
  if ((uint)(byte)(&DAT_80492b9f)[iVar1] + local_1c < 0x3d) {
    (&DAT_80492b9f)[iVar1] = (char)((uint)(byte)(&DAT_80492b9f)[iVar1] + local_1c);
  }
  else {
    (&DAT_80492b9f)[iVar1] = 0x3c;
  }
  return;
}
