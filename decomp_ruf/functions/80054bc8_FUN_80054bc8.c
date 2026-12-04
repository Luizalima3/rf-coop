// ===== 80054bc8 FUN_80054bc8 =====

/* WARNING: Removing unreachable block (ram,0x80054c28) */
/* WARNING: Removing unreachable block (ram,0x80054c24) */
/* WARNING: Removing unreachable block (ram,0x80054c20) */
/* WARNING: Removing unreachable block (ram,0x80054c1c) */
/* WARNING: Removing unreachable block (ram,0x80054c18) */
/* WARNING: Removing unreachable block (ram,0x80054c14) */
/* WARNING: Removing unreachable block (ram,0x80054c10) */
/* WARNING: Removing unreachable block (ram,0x80054c0c) */

void FUN_80054bc8(int *param_1)

{
  FUN_8004e1dc(*(undefined1 *)(param_1 + 0x56),*(undefined1 *)((int)param_1 + 0x159),
               *(undefined1 *)((int)param_1 + 0x15a));
  FUN_8004e310((double)(float)param_1[0x55],(double)(float)param_1[0x54],param_1[0x57],
               (byte)((byte)((uint)-param_1[0x58] >> 0x18) | (byte)((uint)param_1[0x58] >> 0x18)) >>
               7);
  param_1[1] = param_1[0x4d];
  param_1[2] = param_1[0x4e];
  param_1[3] = param_1[0x4f];
  param_1[4] = param_1[0x50];
  param_1[5] = param_1[0x51];
  param_1[6] = param_1[0x52];
  *(short *)(param_1 + 0x36) = (short)(int)(FLOAT_80572338 * (float)param_1[0x53]);
  FUN_8004d368(param_1,0);
  return;
}
