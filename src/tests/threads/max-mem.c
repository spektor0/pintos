/*
  File for 'max-threads' task implementation.
*/

#include <stdio.h>
#include "tests/threads/tests.h"
#include "threads/malloc.h"
#include "threads/palloc.h"
#include "threads/thread.h"

void test_max_mem_malloc(void) 
{
  size_t count = 0;
  while (malloc(256) != NULL)
    {
      count++;
    }
  msg("Max malloc(256) calls: %zu (%zu bytes)", count, count * 256);
}

void test_max_mem_calloc(void) 
{
  size_t count = 0;
  while (calloc(128, sizeof(int)) != NULL)
    {
      count++;
    }
  msg("Max calloc(128, sizeof(int)) calls: %zu (%zu bytes)", count, count * 128 * sizeof(int));
}

void test_max_mem_palloc(void) 
{
  size_t count = 0;
  while (palloc_get_page(0) != NULL)
    {
      count++;
    }
  msg("Max palloc_get_page(0) calls: %zu (%zu bytes)", count, count * 4096);
}

