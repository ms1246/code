import asyncio
import httpx
import time


async def fetch_url(client, url: str):
    await asyncio.sleep(2)
    response = await client.get(url)
    print(response.text[:32])


background_tasks = set()


async def main():
    urls = [
        "https://docs.python.org/3/library/asyncio-task.html#creating-tasks",
        "https://docs.python.org/3/library/heapq.html#other-applications",
    ]

    async with httpx.AsyncClient() as client:
        for url in urls:
            background_tasks.add(asyncio.create_task(fetch_url(client, url)))

        print(f"started at {time.strftime('%X')}")

        for task in background_tasks:
            await task

        print(f"finished at {time.strftime('%X')}")


asyncio.run(main())
